#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCONSTANTS_ATLCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7297710)
#define MIHOYO_HYG_HYGCONSTANTS_ATLCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x72958F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_ATLConstants_TypeDefinitionIndex = 36850;

	class HYGConstants_ATLConstants : public ::System::Object
	{
	public:
		::System::Int32 animationMixerBackend; // 0x10
		::System::Boolean useMeshSpaceMixer; // 0x14
		::System::Boolean forceUseBakedData; // 0x15
		::System::Byte _padding0[0x2];
		::System::Int32 msroBakedReferenceMode; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_ATLCONSTANTS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_ATLCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

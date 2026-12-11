#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS_GET_FISHINGTHROWDISFACTOROVERRIDE_OFFSET UNITYSDK_OFFSET(0x7296450)
#define MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7296470)
#define MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS_SET_FISHINGTHROWDISFACTOROVERRIDE_OFFSET UNITYSDK_OFFSET(0x7296460)
#define MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295650)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_TestConstants_TypeDefinitionIndex = 36844;

	class HYGConstants_TestConstants : public ::System::Object
	{
	public:
		::System::Single _FishingThrowDisFactorOverride_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS__CTOR_OFFSET))(this);
		}

		::System::Single get_FishingThrowDisFactorOverride()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS_GET_FISHINGTHROWDISFACTOROVERRIDE_OFFSET))(this);
		}

		::System::Void set_FishingThrowDisFactorOverride(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS_SET_FISHINGTHROWDISFACTOROVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TESTCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

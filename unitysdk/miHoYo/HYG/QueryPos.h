#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_QUERYPOS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA3A050)
#define MIHOYO_HYG_QUERYPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xCA3A180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryPos_TypeDefinitionIndex = 15288;

	class QueryPos : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* offset; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* forward; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* center; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYPOS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYPOS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

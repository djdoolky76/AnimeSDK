#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SMALLTHEATERGLOBALCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCC36690)
#define MIHOYO_HYG_SMALLTHEATERGLOBALCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC365E0)
#define MIHOYO_HYG_SMALLTHEATERGLOBALCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCC366A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SmallTheaterGlobalConfig_TypeDefinitionIndex = 15730;

	class SmallTheaterGlobalConfig : public ::System::Object
	{
	public:
		::System::Single TriggerCd; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _Desc_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERGLOBALCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERGLOBALCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERGLOBALCONFIG_GET_DESC_OFFSET))(this);
		}
	};
}

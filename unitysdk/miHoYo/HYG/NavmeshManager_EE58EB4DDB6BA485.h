#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_NAVMESHMANAGER_EE58EB4DDB6BA485_F73A778911A70AB8_OFFSET UNITYSDK_OFFSET(0xB0E6860)
#define MIHOYO_HYG_NAVMESHMANAGER_EE58EB4DDB6BA485__CTOR_OFFSET UNITYSDK_OFFSET(0xB0E5FA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_EE58EB4DDB6BA485_TypeDefinitionIndex = 6259;

	class NavmeshManager_EE58EB4DDB6BA485 : public ::System::Object
	{
	public:
		::System::String* EBD30E67C619EA94; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_EE58EB4DDB6BA485__CTOR_OFFSET))(this);
		}

		::System::Boolean F73A778911A70AB8(::System::String* F90DB48AA708249E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_EE58EB4DDB6BA485_F73A778911A70AB8_OFFSET))(this, F90DB48AA708249E);
		}
	};
}

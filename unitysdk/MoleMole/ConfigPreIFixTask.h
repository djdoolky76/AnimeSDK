#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIGPREIFIXTASK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1CC5A820)
#define MOLEMOLE_CONFIGPREIFIXTASK_EAGINELABEL_OFFSET UNITYSDK_OFFSET(0x1CC5A860)
#define MOLEMOLE_CONFIGPREIFIXTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1CC5A720)
#define MOLEMOLE_CONFIGPREIFIXTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC5A800)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigPreIFixTask_TypeDefinitionIndex = 45298;

	class ConfigPreIFixTask : public ::System::Object
	{
	public:
		static ::MoleMole::ConfigPreIFixTask** StaticGet__config()
		{
			return (::MoleMole::ConfigPreIFixTask**)Il2CppClass::FromTypeDefinitionIndex(ConfigPreIFixTask_TypeDefinitionIndex)->GetStaticField(0x3EEF0);
		}
		::System::Int32 urlRequestCount; // 0x10
		::System::Single urlRetryDelay; // 0x14
		::System::Single urlConnectTimeout; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPREIFIXTASK__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPREIFIXTASK_TOSTRING_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPREIFIXTASK_BAFJFFOCDAC_OFFSET))(this);
		}

		static ::MoleMole::ConfigPreIFixTask* EAGINELABEL()
		{
			return ((::MoleMole::ConfigPreIFixTask*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPREIFIXTASK_EAGINELABEL_OFFSET))();
		}
	};
}

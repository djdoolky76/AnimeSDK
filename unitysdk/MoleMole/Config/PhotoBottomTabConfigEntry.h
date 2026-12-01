#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_PHOTOBOTTOMTABCONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB254A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoBottomTabConfigEntry_TypeDefinitionIndex = 49071;

	class PhotoBottomTabConfigEntry : public ::System::Object
	{
	public:
		::DBGIFKLFDBG Type; // 0x10
		::System::Boolean Disable; // 0x14
		::System::Byte _padding0[0x3];
		::System::String* TextMapKey; // 0x18
		::System::String* IconPath; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOBOTTOMTABCONFIGENTRY__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_PHOTOSETTINGTABCONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA61B50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoSettingTabConfigEntry_TypeDefinitionIndex = 43048;

	class PhotoSettingTabConfigEntry : public ::System::Object
	{
	public:
		::DBGIFKLFDBG Type; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* IconPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOSETTINGTABCONFIGENTRY__CTOR_OFFSET))(this);
		}
	};
}

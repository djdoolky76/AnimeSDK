#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TOOLSKINMODULE_EE090F39FB3074F0_BA337F6884D5CA86_OFFSET UNITYSDK_OFFSET(0xC36E9A0)
#define MIHOYO_HYG_TOOLSKINMODULE_EE090F39FB3074F0__CTOR_OFFSET UNITYSDK_OFFSET(0xC36DDE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ToolSkinModule_EE090F39FB3074F0_TypeDefinitionIndex = 12393;

	class ToolSkinModule_EE090F39FB3074F0 : public ::System::Object
	{
	public:
		::System::UInt32 F6551991E808B202; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 AFF9B9251FE12265; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_EE090F39FB3074F0__CTOR_OFFSET))(this);
		}

		::System::Void BA337F6884D5CA86()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_EE090F39FB3074F0_BA337F6884D5CA86_OFFSET))(this);
		}
	};
}

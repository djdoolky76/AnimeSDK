#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class ToolTableTool; }

#define MIHOYO_HYG_ENTITIES_TOOLTABLETOOL_F3919DB641CE7B02_F4792F04C727C7F2_OFFSET UNITYSDK_OFFSET(0xC492C30)
#define MIHOYO_HYG_ENTITIES_TOOLTABLETOOL_F3919DB641CE7B02__CTOR_OFFSET UNITYSDK_OFFSET(0xC492640)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolTableTool_F3919DB641CE7B02_TypeDefinitionIndex = 13016;

	class ToolTableTool_F3919DB641CE7B02 : public ::System::Object
	{
	public:
		::System::String* F0AEDE923F33A101; // 0x10
		::miHoYo::HYG::Entities::ToolTableTool* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TOOLTABLETOOL_F3919DB641CE7B02__CTOR_OFFSET))(this);
		}

		::System::Void F4792F04C727C7F2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TOOLTABLETOOL_F3919DB641CE7B02_F4792F04C727C7F2_OFFSET))(this);
		}
	};
}

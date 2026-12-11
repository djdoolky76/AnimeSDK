#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_TEXTEX_E37D48E57526A51C_BC164FC8187F54AD_OFFSET UNITYSDK_OFFSET(0xC665240)
#define MIHOYO_HYG_UI_TEXTEX_E37D48E57526A51C_E11193AC42C22712_OFFSET UNITYSDK_OFFSET(0xC6651F0)
#define MIHOYO_HYG_UI_TEXTEX_E37D48E57526A51C__CTOR_OFFSET UNITYSDK_OFFSET(0xC660080)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx_E37D48E57526A51C_TypeDefinitionIndex = 13652;

	class TextEx_E37D48E57526A51C : public ::System::Object
	{
	public:
		::System::Action* AC076349D84DE1D2; // 0x10
		::miHoYo::HYG::UI::TextEx* BC616BB28EA26010; // 0x18
		::System::Int32 F3D3431DE03B59DD; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_E37D48E57526A51C__CTOR_OFFSET))(this);
		}

		::System::Void E11193AC42C22712()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_E37D48E57526A51C_E11193AC42C22712_OFFSET))(this);
		}

		::System::Void BC164FC8187F54AD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_E37D48E57526A51C_BC164FC8187F54AD_OFFSET))(this);
		}
	};
}

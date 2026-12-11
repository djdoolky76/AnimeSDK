#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_GRAPHICSSETTINGMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD019250)
#define MIHOYO_HYG_GRAPHICSSETTINGMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD019290)
#define MIHOYO_HYG_GRAPHICSSETTINGMODULE___C__REPORTRECOMMENDEDDEFAULTNEXTFRAME_B__10_0_OFFSET UNITYSDK_OFFSET(0xD0192A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphicsSettingModule___c_TypeDefinitionIndex = 1722;

	class GraphicsSettingModule___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GraphicsSettingModule___c_TypeDefinitionIndex)->GetStaticField(0x10590, 2);
		}
		static ::System::Action** StaticGet___9__10_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GraphicsSettingModule___c_TypeDefinitionIndex)->GetStaticField(0x10598, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Void _ReportRecommendedDefaultNextFrame_b__10_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGMODULE___C__REPORTRECOMMENDEDDEFAULTNEXTFRAME_B__10_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E27990)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CREATEALBEDOPRESET_B__3_4_OFFSET UNITYSDK_OFFSET(0x14E27AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CREATEMATERIALVALIDATIONMODE_B__2_4_OFFSET UNITYSDK_OFFSET(0x14E279C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E279B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsMaterial_WidgetFactory___c_TypeDefinitionIndex = 47895;

	class DebugDisplaySettingsMaterial_WidgetFactory___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::Object*, ::System::Int32>** StaticGet___9__3_4()
		{
			return (::System::Action_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_WidgetFactory___c_TypeDefinitionIndex)->GetStaticField(0x29798, 2);
		}
		static ::System::Action_2<::System::Object*, ::System::Int32>** StaticGet___9__2_4()
		{
			return (::System::Action_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_WidgetFactory___c_TypeDefinitionIndex)->GetStaticField(0x297A0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_WidgetFactory___c_TypeDefinitionIndex)->GetStaticField(0x297A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CTOR_OFFSET))(this);
		}

		::System::Void _CreateMaterialValidationMode_b__2_4(::System::Object* FFBE49A82BA1ACC4, ::System::Int32 FFBE49A82BA1ACC4_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CREATEMATERIALVALIDATIONMODE_B__2_4_OFFSET))(this, FFBE49A82BA1ACC4, FFBE49A82BA1ACC4_1);
		}

		::System::Void _CreateAlbedoPreset_b__3_4(::System::Object* FFBE49A82BA1ACC4, ::System::Int32 FFBE49A82BA1ACC4_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__CREATEALBEDOPRESET_B__3_4_OFFSET))(this, FFBE49A82BA1ACC4, FFBE49A82BA1ACC4_1);
		}
	};
}

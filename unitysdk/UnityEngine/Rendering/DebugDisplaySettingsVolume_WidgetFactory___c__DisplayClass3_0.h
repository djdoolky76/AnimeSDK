#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine::Rendering { class DebugDisplaySettingsVolume; }
namespace UnityEngine::Rendering { class DebugUI_Table; }
namespace UnityEngine::Rendering { class DebugUI_Table_Row; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering { class VolumeComponent; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEVOLUMETABLE_B__1_OFFSET UNITYSDK_OFFSET(0x14C84F00)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEVOLUMETABLE_G__ADDPARAMETERROWS_0_OFFSET UNITYSDK_OFFSET(0x14C83940)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEVOLUMETABLE_G__ADDROW_8_OFFSET UNITYSDK_OFFSET(0x14C848D0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14C83530)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass3_0_TypeDefinitionIndex = 54158;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::VolumeComponent* inst; // 0x10
		::UnityEngine::Rendering::DebugUI_Table* table; // 0x18
		::System::Type* selectedType; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* rows; // 0x28
		::Il2CppArray<::UnityEngine::Rendering::Volume*>* volumes; // 0x30
		::UnityEngine::Rendering::DebugUI_Table_Row* row; // 0x38
		::UnityEngine::Rendering::VolumeComponent* stackComponent; // 0x40
		::UnityEngine::Rendering::DebugDisplaySettingsVolume* data; // 0x48
		::System::Single timer; // 0x50
		::System::Single refreshRate; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _CreateVolumeTable_g__AddParameterRows_0(::System::Type* F001312809ED3B48, ::System::String* A18997EBA7062D3E, ::System::Int32 F5A6E4462E42FA68)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEVOLUMETABLE_G__ADDPARAMETERROWS_0_OFFSET))(this, F001312809ED3B48, A18997EBA7062D3E, F5A6E4462E42FA68);
		}

		::System::Void _CreateVolumeTable_g__AddRow_8(::System::Reflection::FieldInfo* F90DB48AA708249E, ::System::String* EBD30E67C619EA94, ::System::Int32 F5A6E4462E42FA68)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::FieldInfo*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEVOLUMETABLE_G__ADDROW_8_OFFSET))(this, F90DB48AA708249E, EBD30E67C619EA94, F5A6E4462E42FA68);
		}

		::System::Boolean _CreateVolumeTable_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEVOLUMETABLE_B__1_OFFSET))(this);
		}
	};
}

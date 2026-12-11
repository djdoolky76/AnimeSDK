#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LeTai/TrueShadow/QuickPreset.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LETAI_TRUESHADOW_PROJECTSETTINGS_ADD_GLOBALANGLECHANGED_OFFSET UNITYSDK_OFFSET(0x13CEE710)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_GET_GLOBALANGLE_OFFSET UNITYSDK_OFFSET(0x13CFDF00)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13CEE310)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_GET_QUICKPRESETS_OFFSET UNITYSDK_OFFSET(0x13CFDF20)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_GET_SHOWQUICKPRESETSBUTTONS_OFFSET UNITYSDK_OFFSET(0x13CFDF50)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_GET_USEGLOBALANGLEBYDEFAULT_OFFSET UNITYSDK_OFFSET(0x13CFDF10)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_REMOVE_GLOBALANGLECHANGED_OFFSET UNITYSDK_OFFSET(0x13CEE4B0)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_SET_GLOBALANGLE_OFFSET UNITYSDK_OFFSET(0x13CFDEE0)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_SET_QUICKPRESETS_OFFSET UNITYSDK_OFFSET(0x13CFDED0)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_SET_SHOWQUICKPRESETSBUTTONS_OFFSET UNITYSDK_OFFSET(0x13CFDF40)
#define LETAI_TRUESHADOW_PROJECTSETTINGS_SET_USEGLOBALANGLEBYDEFAULT_OFFSET UNITYSDK_OFFSET(0x13CFDF30)
#define LETAI_TRUESHADOW_PROJECTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFDE30)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ProjectSettings_TypeDefinitionIndex = 60406;

	class ProjectSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::LeTai::TrueShadow::ProjectSettings** StaticGet_instance()
		{
			return (::LeTai::TrueShadow::ProjectSettings**)Il2CppClass::FromTypeDefinitionIndex(ProjectSettings_TypeDefinitionIndex)->GetStaticField(0x22D80, 2);
		}
		// static const ::System::String* DEFAULT_RESOURCE_PATH; // 0x0
		// static const ::System::String* RESOURCE_PATH; // 0x0
		::System::Boolean useGlobalAngleByDefault; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single globalAngle; // 0x1C
		::System::Boolean showQuickPresetsButtons; // 0x20
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::LeTai::TrueShadow::QuickPreset>* quickPresets; // 0x28
		::System::Action_1<::System::Single>* globalAngleChanged; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void add_globalAngleChanged(::System::Action_1<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_ADD_GLOBALANGLECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QuickPresets(::System::Collections::Generic::List_1<::LeTai::TrueShadow::QuickPreset>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LeTai::TrueShadow::QuickPreset>*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_SET_QUICKPRESETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GlobalAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_SET_GLOBALANGLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::LeTai::TrueShadow::ProjectSettings* get_Instance()
		{
			return ((::LeTai::TrueShadow::ProjectSettings*(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_GET_INSTANCE_OFFSET))();
		}

		::System::Single get_GlobalAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_GET_GLOBALANGLE_OFFSET))(this);
		}

		::System::Boolean get_UseGlobalAngleByDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_GET_USEGLOBALANGLEBYDEFAULT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::LeTai::TrueShadow::QuickPreset>* get_QuickPresets()
		{
			return ((::System::Collections::Generic::List_1<::LeTai::TrueShadow::QuickPreset>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_GET_QUICKPRESETS_OFFSET))(this);
		}

		::System::Void remove_globalAngleChanged(::System::Action_1<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_REMOVE_GLOBALANGLECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseGlobalAngleByDefault(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_SET_USEGLOBALANGLEBYDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShowQuickPresetsButtons(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_SET_SHOWQUICKPRESETSBUTTONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ShowQuickPresetsButtons()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_PROJECTSETTINGS_GET_SHOWQUICKPRESETSBUTTONS_OFFSET))(this);
		}
	};
}

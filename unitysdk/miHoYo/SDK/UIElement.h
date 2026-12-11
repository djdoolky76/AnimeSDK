#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UIBase.h"

namespace MiHoYo::SDK { class UIManager; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_UIELEMENT_GETUIMANAGER_OFFSET UNITYSDK_OFFSET(0x13FCC590)
#define MIHOYO_SDK_UIELEMENT_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x13FCC580)
#define MIHOYO_SDK_UIELEMENT_GET_PREFABNAME_OFFSET UNITYSDK_OFFSET(0x13FCC5B0)
#define MIHOYO_SDK_UIELEMENT_ISINGLOBALUISTACKTOP_OFFSET UNITYSDK_OFFSET(0x13FCC430)
#define MIHOYO_SDK_UIELEMENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13FCC5C0)
#define MIHOYO_SDK_UIELEMENT_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0x13FCC570)
#define MIHOYO_SDK_UIELEMENT_SET_PREFABNAME_OFFSET UNITYSDK_OFFSET(0x13FCC5A0)
#define MIHOYO_SDK_UIELEMENT_TABACTIVE_OFFSET UNITYSDK_OFFSET(0x13FCC490)
#define MIHOYO_SDK_UIELEMENT_UPDATE_OFFSET UNITYSDK_OFFSET(0x13FCBF50)
#define MIHOYO_SDK_UIELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13FA86B0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int UIElement_TypeDefinitionIndex = 44787;

	class UIElement : public ::MiHoYo::SDK::UIBase
	{
	public:
		::System::Action* OnTab; // 0x20
		::System::Action* OnReturn; // 0x28
		::System::Action* OnEsc; // 0x30
		::System::Action* OnEnabled; // 0x38
		::System::String* _PrefabName_k__BackingField; // 0x40
		::MiHoYo::SDK::UIManager* _Manager_k__BackingField; // 0x48
		::System::Int32 tabPosition; // 0x50
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* tabList; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_UPDATE_OFFSET))(this);
		}

		::System::Void TabActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_TABACTIVE_OFFSET))(this);
		}

		::System::Void set_Manager(::MiHoYo::SDK::UIManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UIManager*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_SET_MANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::SDK::UIManager* get_Manager()
		{
			return ((::MiHoYo::SDK::UIManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_GET_MANAGER_OFFSET))(this);
		}

		::System::Boolean IsInGlobalUIStackTop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_ISINGLOBALUISTACKTOP_OFFSET))(this);
		}

		::MiHoYo::SDK::UIManager* GetUIManager()
		{
			return ((::MiHoYo::SDK::UIManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_GETUIMANAGER_OFFSET))(this);
		}

		::System::Void set_PrefabName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_SET_PREFABNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_PrefabName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_GET_PREFABNAME_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIELEMENT_ONENABLE_OFFSET))(this);
		}
	};
}

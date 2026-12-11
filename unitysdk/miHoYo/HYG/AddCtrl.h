#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ADDCTRL_GETBLENDSHAPES_OFFSET UNITYSDK_OFFSET(0xD287010)
#define MIHOYO_HYG_ADDCTRL_GETDRIVINGOBJECTS_OFFSET UNITYSDK_OFFSET(0xD2876C0)
#define MIHOYO_HYG_ADDCTRL_GET_CTRLNAME_OFFSET UNITYSDK_OFFSET(0xD287000)
#define MIHOYO_HYG_ADDCTRL_GET_CTRLVALUE_OFFSET UNITYSDK_OFFSET(0xD287A60)
#define MIHOYO_HYG_ADDCTRL_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xD2876B0)
#define MIHOYO_HYG_ADDCTRL_SET_CTRLNAME_OFFSET UNITYSDK_OFFSET(0xD287A90)
#define MIHOYO_HYG_ADDCTRL_SET_CTRLVALUE_OFFSET UNITYSDK_OFFSET(0xD287A80)
#define MIHOYO_HYG_ADDCTRL_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xD287A70)
#define MIHOYO_HYG_ADDCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xD287940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AddCtrl_TypeDefinitionIndex = 17819;

	class AddCtrl : public ::System::Object
	{
	public:
		::System::String* ctrlName; // 0x10
		::System::Single ctrlValue; // 0x18
		::System::Boolean isDirty; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 propertySlot; // 0x20
		::System::Int32 propertySlotLayoutVersion; // 0x24
		::System::String* propertySlotCtrlName; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* controllerToBlendShapes; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* DrivingObjects; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL__CTOR_OFFSET))(this);
		}

		::System::String* get_CtrlName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_GET_CTRLNAME_OFFSET))(this);
		}

		::System::Void GetBlendShapes(::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::String*>*>* A6C76DE2A69D0CAC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_GETBLENDSHAPES_OFFSET))(this, A6C76DE2A69D0CAC);
		}

		::System::Boolean get_IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Void GetDrivingObjects(::UnityEngine::GameObject* AA9A376435D39C8A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_GETDRIVINGOBJECTS_OFFSET))(this, AA9A376435D39C8A);
		}

		::System::Single get_CtrlValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_GET_CTRLVALUE_OFFSET))(this);
		}

		::System::Void set_IsDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_SET_ISDIRTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CtrlValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_SET_CTRLVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CtrlName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_SET_CTRLNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}

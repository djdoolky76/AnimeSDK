#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/NaviDir.h"
#include "unitysdk/miHoYo/HYG/Input/UINaviGroup.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotDefinition.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class ActionBindingEntry; }
namespace miHoYo::HYG::Input { class UINavigation; }

#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_CLEARFOCUS_OFFSET UNITYSDK_OFFSET(0xB452170)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0xB452230)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_FOCUSGROUP_1_OFFSET UNITYSDK_OFFSET(0xB453150)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_FOCUSGROUP_2_OFFSET UNITYSDK_OFFSET(0xB4533A0)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_FOCUSGROUP_OFFSET UNITYSDK_OFFSET(0xB4522E0)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xB452780)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xB452A70)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_GET_HIDEBASEBINDINGFIELDS_OFFSET UNITYSDK_OFFSET(0xB453470)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB452480)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB452620)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_REFRESHFOCUS_OFFSET UNITYSDK_OFFSET(0xB452E10)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_RESET_OFFSET UNITYSDK_OFFSET(0xB4526E0)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_TRYMOVE_OFFSET UNITYSDK_OFFSET(0xB453490)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB452560)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0xB453480)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xB452530)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xB452610)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB452540)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB453140)
#define MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_TRYMOVE_OFFSET UNITYSDK_OFFSET(0xB452550)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviGroupRouter_TypeDefinitionIndex = 914;

	class UINaviGroupRouter : public ::miHoYo::HYG::Input::UINaviGroup
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _groupShortcuts; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER__CTOR_OFFSET))(this);
		}

		::System::Void ClearFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_CLEARFOCUS_OFFSET))(this);
		}

		::System::Void ExecuteSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_EXECUTESLOT_OFFSET))(this, F9DDC8252BE69B4E, B17296B5C88A8355);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_ONDISABLE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* __iFixBaseProxy_GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_GETBINDINGS_OFFSET))(this);
		}

		::System::Boolean FocusGroup(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_FOCUSGROUP_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryMove(::miHoYo::HYG::Input::NaviDir BB578268137759BE, ::miHoYo::HYG::Input::UINavigation*& E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir, ::miHoYo::HYG::Input::UINavigation*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_TRYMOVE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* __iFixBaseProxy_GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_ONENABLE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_RESET_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_GETBINDINGS_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::System::Void RefreshFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_REFRESHFOCUS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Boolean FocusGroup_1(::System::String* EE809BFAD60B9883)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_FOCUSGROUP_1_OFFSET))(this, EE809BFAD60B9883);
		}

		::System::Boolean FocusGroup_2(::miHoYo::HYG::Input::UINavigation* F702B42BF3078ADF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_FOCUSGROUP_2_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Boolean get_HideBaseBindingFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_GET_HIDEBASEBINDINGFIELDS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteSlot(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER___IFIXBASEPROXY_EXECUTESLOT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean TryMove(::miHoYo::HYG::Input::NaviDir BCE7ABB9696C7107, ::miHoYo::HYG::Input::UINavigation*& F8035ED7375C73C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir, ::miHoYo::HYG::Input::UINavigation*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUPROUTER_TRYMOVE_OFFSET))(this, BCE7ABB9696C7107, F8035ED7375C73C1);
		}
	};
}

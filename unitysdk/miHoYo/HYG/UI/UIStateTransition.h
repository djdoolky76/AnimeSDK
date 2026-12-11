#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_UISTATETRANSITION_DOSTATETRANSITION_1_OFFSET UNITYSDK_OFFSET(0xD2F5CA0)
#define MIHOYO_HYG_UI_UISTATETRANSITION_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xD2F6020)
#define MIHOYO_HYG_UI_UISTATETRANSITION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD2F5910)
#define MIHOYO_HYG_UI_UISTATETRANSITION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD2F6BE0)
#define MIHOYO_HYG_UI_UISTATETRANSITION_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xD2F7030)
#define MIHOYO_HYG_UI_UISTATETRANSITION_SETSELECT_OFFSET UNITYSDK_OFFSET(0xD2F6EC0)
#define MIHOYO_HYG_UI_UISTATETRANSITION_SETSTATE_OFFSET UNITYSDK_OFFSET(0xD2F5BF0)
#define MIHOYO_HYG_UI_UISTATETRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD2F6F80)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateTransition_TypeDefinitionIndex = 18005;

	class UIStateTransition : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 curState; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* transitionInfos; // 0x28
		::System::Boolean _isSelect; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void DoStateTransition(::System::Int32 E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Void DoStateTransition_1(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_DOSTATETRANSITION_1_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_RESETSTATE_OFFSET))(this);
		}
	};
}

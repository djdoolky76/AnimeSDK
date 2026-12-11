#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Scripts/GMBtnDrag_GMLayoutType.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ADDCLICKLISTENER_OFFSET UNITYSDK_OFFSET(0x88E1D80)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_INITSIZEDATA_OFFSET UNITYSDK_OFFSET(0x88E2020)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x88E1E40)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONDRAG_OFFSET UNITYSDK_OFFSET(0x88E21E0)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x88E1CB0)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x88E25A0)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x88E27D0)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x88E28B0)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x88E26B0)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_REMOVECLICKLISTENER_OFFSET UNITYSDK_OFFSET(0x88E1F80)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG_START_OFFSET UNITYSDK_OFFSET(0x88E2990)
#define MIHOYO_HYG_SCRIPTS_GMBTNDRAG__CTOR_OFFSET UNITYSDK_OFFSET(0x88E1C80)

namespace miHoYo::HYG::Scripts
{
	inline static constexpr unsigned int GMBtnDrag_TypeDefinitionIndex = 19644;

	class GMBtnDrag : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Color normal; // 0x20
		::UnityEngine::Color highlight; // 0x30
		::miHoYo::HYG::Scripts::GMBtnDrag_GMLayoutType type; // 0x40
		::System::Boolean ignoreDrag; // 0x44
		::System::Boolean newAlgorithm; // 0x45
		::System::Boolean isDrag; // 0x46
		::System::Byte _padding0[0x1];
		::UnityEngine::RectTransform* rectTran; // 0x48
		::System::Action* _onClick; // 0x50
		::System::Action_1<::System::Int32>* _onInter; // 0x58
		::UnityEngine::UI::Image* _image; // 0x60
		::System::Single xRatio; // 0x68
		::System::Single yRatio; // 0x6C
		::UnityEngine::Vector2 size; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void AddClickListener(::System::Action* FAB65F6CDEBC3357, ::System::Action_1<::System::Int32>* E76D840734013958)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ADDCLICKLISTENER_OFFSET))(this, FAB65F6CDEBC3357, E76D840734013958);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONDESTROY_OFFSET))(this);
		}

		::System::Void InitSizeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_INITSIZEDATA_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void RemoveClickListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_REMOVECLICKLISTENER_OFFSET))(this);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_GMBTNDRAG_START_OFFSET))(this);
		}
	};
}

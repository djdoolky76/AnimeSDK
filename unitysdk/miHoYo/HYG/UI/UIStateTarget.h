#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class UIStateComponentBase; }

#define MIHOYO_HYG_UI_UISTATETARGET_DESTROY_OFFSET UNITYSDK_OFFSET(0xA0308E0)
#define MIHOYO_HYG_UI_UISTATETARGET_DISABLE_OFFSET UNITYSDK_OFFSET(0xA030D30)
#define MIHOYO_HYG_UI_UISTATETARGET_GET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xA030A40)
#define MIHOYO_HYG_UI_UISTATETARGET_USESTATE_OFFSET UNITYSDK_OFFSET(0xA030B40)
#define MIHOYO_HYG_UI_UISTATETARGET__CTOR_OFFSET UNITYSDK_OFFSET(0xA030CA0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateTarget_TypeDefinitionIndex = 23740;

	class UIStateTarget : public ::System::Object
	{
	public:
		::UnityEngine::Transform* trans; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* components; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGET__CTOR_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGET_DESTROY_OFFSET))(this);
		}

		::System::String* get_targetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGET_GET_TARGETNAME_OFFSET))(this);
		}

		::System::Void UseState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGET_USESTATE_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGET_DISABLE_OFFSET))(this);
		}
	};
}

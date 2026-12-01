#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDFDPEKPKPF.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class JFPLNBDEDBL;
class NCDBOLPGMJP;
namespace MoleMole { class UIBangbooDevelopPopWindowController; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_BANGBOOBASEWIDGET_GETLEFTBTNTEXT_OFFSET UNITYSDK_OFFSET(0x14F8FB60)
#define MOLEMOLE_BANGBOOBASEWIDGET_GETRIGHTBTNTEXT_OFFSET UNITYSDK_OFFSET(0x14F8FBB0)
#define MOLEMOLE_BANGBOOBASEWIDGET_GETTIPSTEXT_OFFSET UNITYSDK_OFFSET(0x14F8FC00)
#define MOLEMOLE_BANGBOOBASEWIDGET_GET_PARENTDEVELOPUI_OFFSET UNITYSDK_OFFSET(0x14F8FA10)
#define MOLEMOLE_BANGBOOBASEWIDGET_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x14F8F9F0)
#define MOLEMOLE_BANGBOOBASEWIDGET_LEFTBTNCALL_OFFSET UNITYSDK_OFFSET(0x14F8FCE0)
#define MOLEMOLE_BANGBOOBASEWIDGET_ONHIDE_OFFSET UNITYSDK_OFFSET(0x14F8FD70)
#define MOLEMOLE_BANGBOOBASEWIDGET_RIGHTBTNCALL_OFFSET UNITYSDK_OFFSET(0x14F8FCA0)
#define MOLEMOLE_BANGBOOBASEWIDGET_SETATTRIBUTEFUNC_OFFSET UNITYSDK_OFFSET(0x14F8FA90)
#define MOLEMOLE_BANGBOOBASEWIDGET_SETBANGBOODATA_OFFSET UNITYSDK_OFFSET(0x14F8FC50)
#define MOLEMOLE_BANGBOOBASEWIDGET_SETPARENTVIEW_OFFSET UNITYSDK_OFFSET(0x14F8FD20)
#define MOLEMOLE_BANGBOOBASEWIDGET_SETPROGRESSMAT_OFFSET UNITYSDK_OFFSET(0x14F8FAE0)
#define MOLEMOLE_BANGBOOBASEWIDGET_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x14F8FA00)
#define MOLEMOLE_BANGBOOBASEWIDGET_UPDATEUI_OFFSET UNITYSDK_OFFSET(0x14F8FB20)
#define MOLEMOLE_BANGBOOBASEWIDGET__CTOR_OFFSET UNITYSDK_OFFSET(0x14F8FDE0)
#define MOLEMOLE_BANGBOOBASEWIDGET___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x14F8FE40)

namespace MoleMole
{
	inline static constexpr unsigned int BangbooBaseWidget_TypeDefinitionIndex = 46699;

	class BangbooBaseWidget : public ::MoleMole::UIWidgetController
	{
	public:
		::JFPLNBDEDBL* _data; // 0x2B8
		::UnityEngine::Material* _percentMaterial; // 0x2C0
		::NCDBOLPGMJP* _NACAOGJMOGP_k__BackingField; // 0x2C8
		::System::Action_3<::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int64>*>*, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int64>*>*, ::CDFDPEKPKPF>* AttSet; // 0x2D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET__CTOR_OFFSET))(this);
		}

		::NCDBOLPGMJP* get_Parent()
		{
			return ((::NCDBOLPGMJP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_GET_PARENT_OFFSET))(this);
		}

		::System::Void set_Parent(::NCDBOLPGMJP* value)
		{
			return ((::System::Void(*)(::PVOID, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_SET_PARENT_OFFSET))(this, value);
		}

		::MoleMole::UIBangbooDevelopPopWindowController* get_parentDevelopUI()
		{
			return ((::MoleMole::UIBangbooDevelopPopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_GET_PARENTDEVELOPUI_OFFSET))(this);
		}

		::System::Void SetAttributeFunc(::System::Action_3<::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int64>*>*, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int64>*>*, ::CDFDPEKPKPF>* attributeSet)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int64>*>*, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int64>*>*, ::CDFDPEKPKPF>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_SETATTRIBUTEFUNC_OFFSET))(this, attributeSet);
		}

		::System::Void SetProgressMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_SETPROGRESSMAT_OFFSET))(this);
		}

		::System::Void UpdateUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_UPDATEUI_OFFSET))(this);
		}

		::System::String* GetLeftBtnText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_GETLEFTBTNTEXT_OFFSET))(this);
		}

		::System::String* GetRightBtnText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_GETRIGHTBTNTEXT_OFFSET))(this);
		}

		::System::String* GetTipsText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_GETTIPSTEXT_OFFSET))(this);
		}

		::System::Void SetBangbooData(::JFPLNBDEDBL* data)
		{
			return ((::System::Void(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_SETBANGBOODATA_OFFSET))(this, data);
		}

		::System::Void RightBtnCall()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_RIGHTBTNCALL_OFFSET))(this);
		}

		::System::Void LeftBtnCall()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_LEFTBTNCALL_OFFSET))(this);
		}

		::System::Void SetParentView(::NCDBOLPGMJP* view)
		{
			return ((::System::Void(*)(::PVOID, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_SETPARENTVIEW_OFFSET))(this, view);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOBASEWIDGET___BASE_ONHIDE_OFFSET))(this);
		}
	};
}

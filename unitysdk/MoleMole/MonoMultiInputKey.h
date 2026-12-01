#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDEADKLLHDG.h"
#include "unitysdk/MoleMole/MultiInputKeyData.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIGeneralCombineWidgetController; }
namespace MoleMole { class UIGeneralKeyPanelWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOMULTIINPUTKEY_ADKABMJFLIC_OFFSET UNITYSDK_OFFSET(0x18CF5910)
#define MOLEMOLE_MONOMULTIINPUTKEY_CHGKCINMNHH_OFFSET UNITYSDK_OFFSET(0x18CF4B50)
#define MOLEMOLE_MONOMULTIINPUTKEY_CLEARGENERALKEYPANEL_OFFSET UNITYSDK_OFFSET(0x18CF5330)
#define MOLEMOLE_MONOMULTIINPUTKEY_DOCOPYRESET_OFFSET UNITYSDK_OFFSET(0x18CF5560)
#define MOLEMOLE_MONOMULTIINPUTKEY_FEOAFEFADHD_OFFSET UNITYSDK_OFFSET(0x18CF4D70)
#define MOLEMOLE_MONOMULTIINPUTKEY_GET_PRIORITYLEVEL_OFFSET UNITYSDK_OFFSET(0x18CF3B00)
#define MOLEMOLE_MONOMULTIINPUTKEY_INITGENERALKEYPANEL_OFFSET UNITYSDK_OFFSET(0x18CF3B10)
#define MOLEMOLE_MONOMULTIINPUTKEY_MKJGLAMMJGP_OFFSET UNITYSDK_OFFSET(0x18CF4490)
#define MOLEMOLE_MONOMULTIINPUTKEY_NCCNCKIKAKD_OFFSET UNITYSDK_OFFSET(0x18CF4710)
#define MOLEMOLE_MONOMULTIINPUTKEY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18CF5520)
#define MOLEMOLE_MONOMULTIINPUTKEY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x18CF54D0)
#define MOLEMOLE_MONOMULTIINPUTKEY_PPHOJMALHBO_OFFSET UNITYSDK_OFFSET(0x18CF3B60)
#define MOLEMOLE_MONOMULTIINPUTKEY_REFRESHBINDTEXT_OFFSET UNITYSDK_OFFSET(0x18CF4290)
#define MOLEMOLE_MONOMULTIINPUTKEY_SETENABLE_OFFSET UNITYSDK_OFFSET(0x18CF4D20)
#define MOLEMOLE_MONOMULTIINPUTKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0x18CF5760)
#define MOLEMOLE_MONOMULTIINPUTKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x18CF55E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMultiInputKey_TypeDefinitionIndex = 77999;

	class MonoMultiInputKey : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::DDEADKLLHDG, ::System::String*>** StaticGet_LLECLLJFJCD()
		{
			return (::System::Collections::Generic::Dictionary_2<::DDEADKLLHDG, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MonoMultiInputKey_TypeDefinitionIndex)->GetStaticField(0x54440);
		}
		::System::UInt32 _priorityLevel; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Text* _bindedText; // 0x20
		::System::String* textKey; // 0x28
		::System::Collections::Generic::List_1<::MoleMole::MultiInputKeyData>* MultiInputKeyList; // 0x30
		::UnityEngine::Transform* GeneralKeyRoot; // 0x38
		::UnityEngine::UI::Text* LabelText; // 0x40
		::System::Boolean PCPECNHPGPP; // 0x48
		::System::Byte _padding1[0x7];
		::System::String* EFHAEGOINBF; // 0x50
		::MoleMole::UIBaseController* BFIGGEMNDLM; // 0x58
		::System::Collections::Generic::List_1<::MoleMole::UIGeneralKeyPanelWidgetController*>* CLNFKADNEDM; // 0x60
		::System::Collections::Generic::List_1<::MoleMole::UIGeneralCombineWidgetController*>* CAOHKEAIDIM; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY__CCTOR_OFFSET))();
		}

		::System::UInt32 get_PriorityLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_GET_PRIORITYLEVEL_OFFSET))(this);
		}

		::System::Void InitGeneralKeyPanel(::MoleMole::UIBaseController* JEEBDOMCBMB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_INITGENERALKEYPANEL_OFFSET))(this, JEEBDOMCBMB);
		}

		::System::Void RefreshBindText(::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_REFRESHBINDTEXT_OFFSET))(this, PLLKPHJAIAN);
		}

		::System::Void SetEnable(::System::Boolean GBKFBFNDLCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_SETENABLE_OFFSET))(this, GBKFBFNDLCL);
		}

		::System::Void ClearGeneralKeyPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_CLEARGENERALKEYPANEL_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_ONDESTROY_OFFSET))(this);
		}

		::System::Void DoCopyReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_DOCOPYRESET_OFFSET))(this);
		}

		::System::Void CHGKCINMNHH(::System::String* JIPELPDEIGJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_CHGKCINMNHH_OFFSET))(this, JIPELPDEIGJ);
		}

		::System::Void PPHOJMALHBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_PPHOJMALHBO_OFFSET))(this);
		}

		::System::Boolean MKJGLAMMJGP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_MKJGLAMMJGP_OFFSET))(this);
		}

		::System::Void FEOAFEFADHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_FEOAFEFADHD_OFFSET))(this);
		}

		::System::Boolean ADKABMJFLIC(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_ADKABMJFLIC_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::String* NCCNCKIKAKD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMULTIINPUTKEY_NCCNCKIKAKD_OFFSET))(this);
		}
	};
}

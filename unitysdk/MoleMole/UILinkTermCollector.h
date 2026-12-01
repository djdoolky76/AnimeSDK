#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class EBCLJGKEICM;
class IKNJEFLOIPF;
namespace MoleMole { class UIBaseController; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UILINKTERMCOLLECTOR_ADD_ONHASLINKSCHANGED_OFFSET UNITYSDK_OFFSET(0x1B4A3EA0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B4A45E0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_BINDNOUNBUTTON_1_OFFSET UNITYSDK_OFFSET(0x1B4A3FE0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_BINDNOUNBUTTON_OFFSET UNITYSDK_OFFSET(0x1B4A3F80)
#define MOLEMOLE_UILINKTERMCOLLECTOR_BIND_OFFSET UNITYSDK_OFFSET(0x1B4A3B50)
#define MOLEMOLE_UILINKTERMCOLLECTOR_COLLECTANDOPENTERMPANEL_OFFSET UNITYSDK_OFFSET(0x1B4A5300)
#define MOLEMOLE_UILINKTERMCOLLECTOR_COLLECTLINKSOURCETEXTS_OFFSET UNITYSDK_OFFSET(0x1B4A5A30)
#define MOLEMOLE_UILINKTERMCOLLECTOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B4A5D20)
#define MOLEMOLE_UILINKTERMCOLLECTOR_FBBBIMLAHOB_OFFSET UNITYSDK_OFFSET(0x1B4A6330)
#define MOLEMOLE_UILINKTERMCOLLECTOR_FKNNCHPDFJP_OFFSET UNITYSDK_OFFSET(0x1B4A5DC0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_FORCEREFRESH_OFFSET UNITYSDK_OFFSET(0x1B4A3F20)
#define MOLEMOLE_UILINKTERMCOLLECTOR_GET_HASLINKS_OFFSET UNITYSDK_OFFSET(0x1B4A4550)
#define MOLEMOLE_UILINKTERMCOLLECTOR_GKPHFCOJBNG_OFFSET UNITYSDK_OFFSET(0x1B4A55A0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_LILGDAJPCLF_OFFSET UNITYSDK_OFFSET(0x1B4A6100)
#define MOLEMOLE_UILINKTERMCOLLECTOR_MACBEHKFLKI_OFFSET UNITYSDK_OFFSET(0x1B4A62D0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x1B4A4DA0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_MNKFJJOFEKB_OFFSET UNITYSDK_OFFSET(0x1B4A6240)
#define MOLEMOLE_UILINKTERMCOLLECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B4A5000)
#define MOLEMOLE_UILINKTERMCOLLECTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1B4A4F50)
#define MOLEMOLE_UILINKTERMCOLLECTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1B4A4760)
#define MOLEMOLE_UILINKTERMCOLLECTOR_PDGNJPIHOLC_OFFSET UNITYSDK_OFFSET(0x1B4A4820)
#define MOLEMOLE_UILINKTERMCOLLECTOR_PJCCPCNMOJO_OFFSET UNITYSDK_OFFSET(0x1B4A5690)
#define MOLEMOLE_UILINKTERMCOLLECTOR_PKGMANFAPJO_OFFSET UNITYSDK_OFFSET(0x1B4A61F0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_PPJJLOFAPPK_OFFSET UNITYSDK_OFFSET(0x1B4A4320)
#define MOLEMOLE_UILINKTERMCOLLECTOR_REMOVE_ONHASLINKSCHANGED_OFFSET UNITYSDK_OFFSET(0x1B4A4560)
#define MOLEMOLE_UILINKTERMCOLLECTOR_SETROOT_OFFSET UNITYSDK_OFFSET(0x1B4A42C0)
#define MOLEMOLE_UILINKTERMCOLLECTOR_UNBINDNOUNBUTTON_OFFSET UNITYSDK_OFFSET(0x1B4A5190)
#define MOLEMOLE_UILINKTERMCOLLECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4A5D70)

namespace MoleMole
{
	inline static constexpr unsigned int UILinkTermCollector_TypeDefinitionIndex = 82369;

	class UILinkTermCollector : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _rootOverride; // 0x18
		::UnityEngine::Transform* KNGKIPNHDDP; // 0x20
		::System::Boolean EGFFPLGBLBH; // 0x28
		::System::Byte _padding0[0x7];
		::EBCLJGKEICM* KPMKAPJPMMO; // 0x30
		::System::Boolean IANLBBAFOPI; // 0x38
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::String*>* FDBGPNAGPCP; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* JOPGFKGNAKC; // 0x48
		::System::Action_1<::System::Boolean>* ODJCICOIAMM; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR__CTOR_OFFSET))(this);
		}

		static ::MoleMole::UILinkTermCollector* Bind(::MoleMole::UIBaseController* KALKEPJLGIN, ::IKNJEFLOIPF* AHNPJOCMLEI)
		{
			return ((::MoleMole::UILinkTermCollector*(*)(::MoleMole::UIBaseController*, ::IKNJEFLOIPF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_BIND_OFFSET))(KALKEPJLGIN, AHNPJOCMLEI);
		}

		static ::MoleMole::UILinkTermCollector* BindNounButton(::MoleMole::UIBaseController* KALKEPJLGIN, ::EBCLJGKEICM* IOILHMIGNLO)
		{
			return ((::MoleMole::UILinkTermCollector*(*)(::MoleMole::UIBaseController*, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_BINDNOUNBUTTON_OFFSET))(KALKEPJLGIN, IOILHMIGNLO);
		}

		static ::MoleMole::UILinkTermCollector* BindNounButton_1(::MoleMole::UIBaseController* KALKEPJLGIN, ::EBCLJGKEICM* IOILHMIGNLO, ::UnityEngine::Transform* NBJCEJILFOO)
		{
			return ((::MoleMole::UILinkTermCollector*(*)(::MoleMole::UIBaseController*, ::EBCLJGKEICM*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_BINDNOUNBUTTON_1_OFFSET))(KALKEPJLGIN, IOILHMIGNLO, NBJCEJILFOO);
		}

		::System::Boolean get_HasLinks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_GET_HASLINKS_OFFSET))(this);
		}

		::System::Void add_OnHasLinksChanged(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_ADD_ONHASLINKSCHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_OnHasLinksChanged(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_REMOVE_ONHASLINKSCHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetRoot(::UnityEngine::Transform* FLMBHOFPEPN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_SETROOT_OFFSET))(this, FLMBHOFPEPN);
		}

		::System::Void CollectAndOpenTermPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_COLLECTANDOPENTERMPANEL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* CollectLinkSourceTexts()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_COLLECTLINKSOURCETEXTS_OFFSET))(this);
		}

		::System::Void UnbindNounButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_UNBINDNOUNBUTTON_OFFSET))(this);
		}

		::System::Void ForceRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_FORCEREFRESH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean FKNNCHPDFJP(::UnityEngine::Transform* FLMBHOFPEPN)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_FKNNCHPDFJP_OFFSET))(this, FLMBHOFPEPN);
		}

		::System::Void PKGMANFAPJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_PKGMANFAPJO_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* LILGDAJPCLF()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_LILGDAJPCLF_OFFSET))(this);
		}

		::System::Void PPJJLOFAPPK(::EBCLJGKEICM* IOILHMIGNLO)
		{
			return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_PPJJLOFAPPK_OFFSET))(this, IOILHMIGNLO);
		}

		::System::Void MNKFJJOFEKB(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_MNKFJJOFEKB_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void MIGGKCKPLPP(::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_MIGGKCKPLPP_OFFSET))(this, PLLKPHJAIAN);
		}

		::System::Void PJCCPCNMOJO(::UnityEngine::Transform* FLMBHOFPEPN, ::System::Collections::Generic::List_1<::System::String*>* GLGLDJLPKOA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_PJCCPCNMOJO_OFFSET))(this, FLMBHOFPEPN, GLGLDJLPKOA);
		}

		::System::Void MACBEHKFLKI(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_MACBEHKFLKI_OFFSET))(this, HFNJIODCBFM);
		}

		::UnityEngine::Transform* PDGNJPIHOLC()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_PDGNJPIHOLC_OFFSET))(this);
		}

		::System::Void FBBBIMLAHOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_FBBBIMLAHOB_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GKPHFCOJBNG()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINKTERMCOLLECTOR_GKPHFCOJBNG_OFFSET))(this);
		}
	};
}

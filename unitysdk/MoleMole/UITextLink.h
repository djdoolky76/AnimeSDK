#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/UIText.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/UICharInfo.h"
#include "unitysdk/UnityEngine/UILineInfo.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class UITextLink_HrefClickEvent; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class VertexHelper; }

#define MOLEMOLE_UITEXTLINK_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x19831280)
#define MOLEMOLE_UITEXTLINK_AMAILCJDAED_OFFSET UNITYSDK_OFFSET(0x19831450)
#define MOLEMOLE_UITEXTLINK_AWAKE_OFFSET UNITYSDK_OFFSET(0x1982E990)
#define MOLEMOLE_UITEXTLINK_DILOKEMEDMD_OFFSET UNITYSDK_OFFSET(0x1982F430)
#define MOLEMOLE_UITEXTLINK_EONBBLBPOGF_OFFSET UNITYSDK_OFFSET(0x1982F9A0)
#define MOLEMOLE_UITEXTLINK_GET_GETHYPERLINKINFO_OFFSET UNITYSDK_OFFSET(0x1982E980)
#define MOLEMOLE_UITEXTLINK_GET_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0x1982E960)
#define MOLEMOLE_UITEXTLINK_HMJKLGGMCFO_OFFSET UNITYSDK_OFFSET(0x19831440)
#define MOLEMOLE_UITEXTLINK_KLFDHAEJDEO_OFFSET UNITYSDK_OFFSET(0x19831290)
#define MOLEMOLE_UITEXTLINK_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x19831420)
#define MOLEMOLE_UITEXTLINK_MCHHLEDBOBG_OFFSET UNITYSDK_OFFSET(0x19831410)
#define MOLEMOLE_UITEXTLINK_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x19831430)
#define MOLEMOLE_UITEXTLINK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1982EAD0)
#define MOLEMOLE_UITEXTLINK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1982E9E0)
#define MOLEMOLE_UITEXTLINK_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x19830C20)
#define MOLEMOLE_UITEXTLINK_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x1982EC70)
#define MOLEMOLE_UITEXTLINK_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0x1982EBA0)
#define MOLEMOLE_UITEXTLINK_SET_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0x1982E970)
#define MOLEMOLE_UITEXTLINK_UNITYENGINE_EVENTSYSTEMS_IPOINTERDOWNHANDLER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x19830F60)
#define MOLEMOLE_UITEXTLINK_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1982EC10)
#define MOLEMOLE_UITEXTLINK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19831140)
#define MOLEMOLE_UITEXTLINK__CTOR_OFFSET UNITYSDK_OFFSET(0x19830FB0)

namespace MoleMole
{
	inline static constexpr unsigned int UITextLink_TypeDefinitionIndex = 90408;

	class UITextLink : public ::UnityEngine::UI::UIText
	{
	public:
		static ::System::String** StaticGet_temp()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UITextLink_TypeDefinitionIndex)->GetStaticField(0x51240);
		}
		static ::System::Text::StringBuilder** StaticGet_s_TextBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(UITextLink_TypeDefinitionIndex)->GetStaticField(0x51248);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet_s_HrefRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(UITextLink_TypeDefinitionIndex)->GetStaticField(0x51250);
		}
		::System::String* m_OutputText; // 0x3C8
		::System::Collections::Generic::List_1<::System::Object*>* m_HrefInfos; // 0x3D0
		::MoleMole::UITextLink_HrefClickEvent* m_OnHrefClick; // 0x3D8
		::System::Boolean UseTextLinkPopTip; // 0x3E0
		::System::Boolean ChangeHrefColor; // 0x3E1
		::System::Byte _padding0[0x2];
		::UnityEngine::Color HrefColor; // 0x3E4
		::System::Boolean UseUnderLine; // 0x3F4
		::System::Byte _padding1[0x3];
		::UnityEngine::Color underLineColor; // 0x3F8
		::System::Single _lineHeight; // 0x408
		::System::Single _lineOffset; // 0x40C
		::Il2CppArray<::UnityEngine::UICharInfo>* characters; // 0x410
		::Il2CppArray<::UnityEngine::UILineInfo>* lines; // 0x418
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* _TUT; // 0x420
		::Il2CppArray<::UnityEngine::UIVertex>* m_TempVerts; // 0x428

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK__CCTOR_OFFSET))();
		}

		::MoleMole::UITextLink_HrefClickEvent* get_onHrefClick()
		{
			return ((::MoleMole::UITextLink_HrefClickEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_GET_ONHREFCLICK_OFFSET))(this);
		}

		::System::Void set_onHrefClick(::MoleMole::UITextLink_HrefClickEvent* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITextLink_HrefClickEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_SET_ONHREFCLICK_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::String* get_GetHyperlinkInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_GET_GETHYPERLINKINFO_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetVerticesDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_SETVERTICESDIRTY_OFFSET))(this);
		}

		::System::Void UpdateGeometry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_UPDATEGEOMETRY_OFFSET))(this);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_ONPOPULATEMESH_OFFSET))(this, BOFAMFDAIJH);
		}

		::System::String* EONBBLBPOGF(::System::String* GJNNJMFLKNN)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_EONBBLBPOGF_OFFSET))(this, GJNNJMFLKNN);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_UNITYENGINE_EVENTSYSTEMS_IPOINTERDOWNHANDLER_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Void KLFDHAEJDEO(::System::String* FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_KLFDHAEJDEO_OFFSET))(this, FCHGCOHPANN);
		}

		::System::Void MCHHLEDBOBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_MCHHLEDBOBG_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_MBBEMCLONGF_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Void HMJKLGGMCFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_HMJKLGGMCFO_OFFSET))(this);
		}

		::System::Void AMAILCJDAED(::UnityEngine::UI::VertexHelper* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_AMAILCJDAED_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DILOKEMEDMD(::UnityEngine::UI::VertexHelper* GOBKGBHFLEO, ::System::Collections::Generic::IList_1<::UnityEngine::UIVertex>* EDAMDHOOKEI, ::UnityEngine::Vector3 KFILCKCFACC, ::UnityEngine::Vector3 NLNKMMJBEAP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::System::Collections::Generic::IList_1<::UnityEngine::UIVertex>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_DILOKEMEDMD_OFFSET))(this, GOBKGBHFLEO, EDAMDHOOKEI, KFILCKCFACC, NLNKMMJBEAP);
		}
	};
}

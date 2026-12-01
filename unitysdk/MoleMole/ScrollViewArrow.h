#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class JCLOKDEPJPI;
namespace MoleMole { class NotificationBadgeEx; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define MOLEMOLE_SCROLLVIEWARROW_AWAKE_OFFSET UNITYSDK_OFFSET(0x17D5CB90)
#define MOLEMOLE_SCROLLVIEWARROW_BJCFNLMEAKG_OFFSET UNITYSDK_OFFSET(0x17D5CC70)
#define MOLEMOLE_SCROLLVIEWARROW_GETENDNOTIFICATIONNODE_OFFSET UNITYSDK_OFFSET(0x17D5D3B0)
#define MOLEMOLE_SCROLLVIEWARROW_GETSTARTNOTIFICATIONNODE_OFFSET UNITYSDK_OFFSET(0x17D5D240)
#define MOLEMOLE_SCROLLVIEWARROW_GPMINKGPOJM_OFFSET UNITYSDK_OFFSET(0x17D5D570)
#define MOLEMOLE_SCROLLVIEWARROW_HGJLHNDOBIO_OFFSET UNITYSDK_OFFSET(0x17D5D5F0)
#define MOLEMOLE_SCROLLVIEWARROW_HIDEARROW_OFFSET UNITYSDK_OFFSET(0x17D5CE60)
#define MOLEMOLE_SCROLLVIEWARROW_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x17D5D670)
#define MOLEMOLE_SCROLLVIEWARROW_MMENHCDJMLD_OFFSET UNITYSDK_OFFSET(0x17D5CEB0)
#define MOLEMOLE_SCROLLVIEWARROW_ODHIMFOGCAA_OFFSET UNITYSDK_OFFSET(0x17D5CCD0)
#define MOLEMOLE_SCROLLVIEWARROW_SETARROWSTATE_OFFSET UNITYSDK_OFFSET(0x17D5CBE0)
#define MOLEMOLE_SCROLLVIEWARROW_SETENDHINT_OFFSET UNITYSDK_OFFSET(0x17D5D0C0)
#define MOLEMOLE_SCROLLVIEWARROW_SETSTARTHINT_OFFSET UNITYSDK_OFFSET(0x17D5CF40)
#define MOLEMOLE_SCROLLVIEWARROW_SHOWARROW_OFFSET UNITYSDK_OFFSET(0x17D5CE10)
#define MOLEMOLE_SCROLLVIEWARROW__CTOR_OFFSET UNITYSDK_OFFSET(0x17D5D520)

namespace MoleMole
{
	inline static constexpr unsigned int ScrollViewArrow_TypeDefinitionIndex = 69827;

	class ScrollViewArrow : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* StartNormal; // 0x18
		::UnityEngine::GameObject* StartHighLight; // 0x20
		::UnityEngine::UI::Extension::UIButtonEx* StartBtn; // 0x28
		::MoleMole::NotificationBadgeEx* StartBageEx; // 0x30
		::UnityEngine::GameObject* EndNormal; // 0x38
		::UnityEngine::GameObject* EndHighLight; // 0x40
		::UnityEngine::UI::Extension::UIButtonEx* EndBtn; // 0x48
		::MoleMole::NotificationBadgeEx* EndBageEx; // 0x50
		::UnityEngine::CanvasGroup* OBHKOAJBMCJ; // 0x58
		::UnityEngine::CanvasGroup* EBMPJFDOOJF; // 0x60
		::UnityEngine::CanvasGroup* NPPJCLHHBBN; // 0x68
		::UnityEngine::CanvasGroup* LIEODIIGGMA; // 0x70
		::System::Boolean IALFPAPHJHM; // 0x78
		::System::Boolean JFMKFELFAOH; // 0x79
		::System::Boolean OJFAGEIJPAM; // 0x7A
		::System::Byte _padding0[0x5];
		::JCLOKDEPJPI* LGHMICONMMP; // 0x80
		::JCLOKDEPJPI* JNIBHHJNJEA; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_AWAKE_OFFSET))(this);
		}

		::System::Void SetArrowState(::System::Boolean JFMKFELFAOH, ::System::Boolean OJFAGEIJPAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_SETARROWSTATE_OFFSET))(this, JFMKFELFAOH, OJFAGEIJPAM);
		}

		::System::Void ShowArrow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_SHOWARROW_OFFSET))(this);
		}

		::System::Void HideArrow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_HIDEARROW_OFFSET))(this);
		}

		::System::Void SetStartHint(::System::Boolean IPHPHBNMFAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_SETSTARTHINT_OFFSET))(this, IPHPHBNMFAM);
		}

		::System::Void SetEndHint(::System::Boolean IPHPHBNMFAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_SETENDHINT_OFFSET))(this, IPHPHBNMFAM);
		}

		::JCLOKDEPJPI* GetStartNotificationNode()
		{
			return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_GETSTARTNOTIFICATIONNODE_OFFSET))(this);
		}

		::JCLOKDEPJPI* GetEndNotificationNode()
		{
			return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_GETENDNOTIFICATIONNODE_OFFSET))(this);
		}

		::System::Void ODHIMFOGCAA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_ODHIMFOGCAA_OFFSET))(this);
		}

		::System::Void MMENHCDJMLD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_MMENHCDJMLD_OFFSET))(this);
		}

		::System::Void BJCFNLMEAKG(::System::Boolean JFMKFELFAOH, ::System::Boolean OJFAGEIJPAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_BJCFNLMEAKG_OFFSET))(this, JFMKFELFAOH, OJFAGEIJPAM);
		}

		::System::Void HGJLHNDOBIO(::System::Boolean OJFAGEIJPAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_HGJLHNDOBIO_OFFSET))(this, OJFAGEIJPAM);
		}

		::System::Void KIEMPAOPOEL(::UnityEngine::GameObject* NNMAMNEJJAL, ::UnityEngine::CanvasGroup*& KNDOGFADNHK, ::System::Boolean MONCHGMGEEA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::CanvasGroup*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_KIEMPAOPOEL_OFFSET))(this, NNMAMNEJJAL, KNDOGFADNHK, MONCHGMGEEA);
		}

		::System::Void GPMINKGPOJM(::System::Boolean JFMKFELFAOH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCROLLVIEWARROW_GPMINKGPOJM_OFFSET))(this, JFMKFELFAOH);
		}
	};
}

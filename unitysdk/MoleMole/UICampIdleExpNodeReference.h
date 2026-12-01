#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class FBHGBBPGIDE;
class JNHKEENAHLC;
class LMFCMMCLHCM;
namespace MoleMole { class ItemIconUI; }
namespace MoleMole { class NotificationBadge; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UICAMPIDLEEXPNODEREFERENCE_REFRESHICON_OFFSET UNITYSDK_OFFSET(0x1BE39A90)
#define MOLEMOLE_UICAMPIDLEEXPNODEREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE3A300)

namespace MoleMole
{
	inline static constexpr unsigned int UICampIdleExpNodeReference_TypeDefinitionIndex = 54170;

	class UICampIdleExpNodeReference : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* AddIcon; // 0x18
		::UnityEngine::UI::Image* RoleIconImg; // 0x20
		::FBHGBBPGIDE* RoleIcon; // 0x28
		::UnityEngine::GameObject* expBarRoot; // 0x30
		::UnityEngine::RectTransform* expBar; // 0x38
		::MoleMole::NotificationBadge* m_notificationBadge; // 0x40
		::Il2CppArray<::UnityEngine::GameObject*>* onlyShowInExp; // 0x48
		::UnityEngine::GameObject* upIcon; // 0x50
		::Il2CppArray<::MoleMole::ItemIconUI*>* itemRewards; // 0x58
		::Il2CppArray<::UnityEngine::GameObject*>* onlyShowInItem; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLEEXPNODEREFERENCE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshIcon(::System::Boolean MGKMGEEJNLE, ::System::String* JMFLLIEBKGJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::System::Single MKGFMOECJJN, ::System::Collections::Generic::List_1<::JNHKEENAHLC*>* CBOGDFIBLKG, ::System::Boolean GIIHMKICDKN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::LMFCMMCLHCM*, ::System::Single, ::System::Collections::Generic::List_1<::JNHKEENAHLC*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLEEXPNODEREFERENCE_REFRESHICON_OFFSET))(this, MGKMGEEJNLE, JMFLLIEBKGJ, CFMIJDHCKFN, MKGFMOECJJN, CBOGDFIBLKG, GIIHMKICDKN);
		}
	};
}

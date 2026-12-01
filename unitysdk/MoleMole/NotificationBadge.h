#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJEFLOGAGEI.h"
#include "unitysdk/MoleMole/NotificationBadge_PCABACDAOFN.h"
#include "unitysdk/NodeGraph/VariantUnion.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/CELKKJNJAAE.h"

class JCLOKDEPJPI;
class OJGAOALMCKH;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_NOTIFICATIONBADGE_ADD_STATECHANGED_OFFSET UNITYSDK_OFFSET(0x18D12DE0)
#define MOLEMOLE_NOTIFICATIONBADGE_AIHJDHKBJOH_OFFSET UNITYSDK_OFFSET(0x18D13230)
#define MOLEMOLE_NOTIFICATIONBADGE_BINDNOTIFICATIONNODE_OFFSET UNITYSDK_OFFSET(0x18D146B0)
#define MOLEMOLE_NOTIFICATIONBADGE_CHANGEBADGETYPE_OFFSET UNITYSDK_OFFSET(0x18D136D0)
#define MOLEMOLE_NOTIFICATIONBADGE_CHANGEBADGEVIEWSTYLE_OFFSET UNITYSDK_OFFSET(0x18D144D0)
#define MOLEMOLE_NOTIFICATIONBADGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x18D13850)
#define MOLEMOLE_NOTIFICATIONBADGE_DISABLEWIDGET_OFFSET UNITYSDK_OFFSET(0x18D13A20)
#define MOLEMOLE_NOTIFICATIONBADGE_DOCOPYRESET_OFFSET UNITYSDK_OFFSET(0x18D14660)
#define MOLEMOLE_NOTIFICATIONBADGE_EIPMFMDDJEK_OFFSET UNITYSDK_OFFSET(0x18D14B30)
#define MOLEMOLE_NOTIFICATIONBADGE_ENABLEWEIGHT_OFFSET UNITYSDK_OFFSET(0x18D139C0)
#define MOLEMOLE_NOTIFICATIONBADGE_FDNEOIOHGCI_OFFSET UNITYSDK_OFFSET(0x18D12E50)
#define MOLEMOLE_NOTIFICATIONBADGE_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x18D12D00)
#define MOLEMOLE_NOTIFICATIONBADGE_GET_INITED_OFFSET UNITYSDK_OFFSET(0x18D12CE0)
#define MOLEMOLE_NOTIFICATIONBADGE_GET_NOTIFICATIONNODE_OFFSET UNITYSDK_OFFSET(0x18D12CF0)
#define MOLEMOLE_NOTIFICATIONBADGE_GET_NOTIFICATIONSHOWTYPE_OFFSET UNITYSDK_OFFSET(0x18D12FB0)
#define MOLEMOLE_NOTIFICATIONBADGE_HIDE_OFFSET UNITYSDK_OFFSET(0x18D13900)
#define MOLEMOLE_NOTIFICATIONBADGE_ICHHFCPNAPD_1_OFFSET UNITYSDK_OFFSET(0x18D149A0)
#define MOLEMOLE_NOTIFICATIONBADGE_ICHHFCPNAPD_OFFSET UNITYSDK_OFFSET(0x18D14800)
#define MOLEMOLE_NOTIFICATIONBADGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18D13130)
#define MOLEMOLE_NOTIFICATIONBADGE_ONNOTIFY_OFFSET UNITYSDK_OFFSET(0x18D134B0)
#define MOLEMOLE_NOTIFICATIONBADGE_REGISTERNOTIFY_OFFSET UNITYSDK_OFFSET(0x18D13B10)
#define MOLEMOLE_NOTIFICATIONBADGE_REGISTERSINGLESUBNOTIFY_OFFSET UNITYSDK_OFFSET(0x18D141F0)
#define MOLEMOLE_NOTIFICATIONBADGE_REGISTERSUBNOTIFY_OFFSET UNITYSDK_OFFSET(0x18D13CD0)
#define MOLEMOLE_NOTIFICATIONBADGE_REMOVE_STATECHANGED_OFFSET UNITYSDK_OFFSET(0x18D12F50)
#define MOLEMOLE_NOTIFICATIONBADGE_RESETNOTIFY_OFFSET UNITYSDK_OFFSET(0x18D138B0)
#define MOLEMOLE_NOTIFICATIONBADGE_SETARRAYINDEX_OFFSET UNITYSDK_OFFSET(0x18D13C80)
#define MOLEMOLE_NOTIFICATIONBADGE_SETDYNAMICTYPE_OFFSET UNITYSDK_OFFSET(0x18D13AB0)
#define MOLEMOLE_NOTIFICATIONBADGE_SETINVOKESTATECHGCBONSAMESTATE_OFFSET UNITYSDK_OFFSET(0x18D13460)
#define MOLEMOLE_NOTIFICATIONBADGE_SHOW_OFFSET UNITYSDK_OFFSET(0x18D13960)
#define MOLEMOLE_NOTIFICATIONBADGE_START_OFFSET UNITYSDK_OFFSET(0x18D12FC0)
#define MOLEMOLE_NOTIFICATIONBADGE__CTOR_OFFSET UNITYSDK_OFFSET(0x18D147B0)

namespace MoleMole
{
	inline static constexpr unsigned int NotificationBadge_TypeDefinitionIndex = 49672;

	class NotificationBadge : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Share::ENotificationBadgeType _badgeType; // 0x18
		::FJEFLOGAGEI notificationShowType; // 0x1C
		::System::Boolean _dynamicBind; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 _arrayIndex; // 0x24
		::UnityEngine::GameObject* _selfEffectObj; // 0x28
		::MoleMole::NotificationBadge_PCABACDAOFN EMLDEKNJDDN; // 0x30
		::System::Byte _padding1[0x4];
		::NodeGraph::VariantUnion GMPJDLJMFKK; // 0x38
		::System::Boolean DGBOPOFCIJI; // 0x50
		::System::Byte _padding2[0x7];
		::System::Action_2<::MoleMole::NotificationBadge*, ::System::Boolean>* OnStateUpdate; // 0x58
		::OJGAOALMCKH* PBMIDBOPDOC; // 0x60
		::JCLOKDEPJPI* BOFCOPKNLKA; // 0x68
		::System::Boolean ShowState; // 0x70
		::System::Boolean DAJCIFHEIIM; // 0x71

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Inited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_GET_INITED_OFFSET))(this);
		}

		::JCLOKDEPJPI* get_NotificationNode()
		{
			return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_GET_NOTIFICATIONNODE_OFFSET))(this);
		}

		::CELKKJNJAAE get_CurrentState()
		{
			return ((::CELKKJNJAAE(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_GET_CURRENTSTATE_OFFSET))(this);
		}

		::System::Void add_StateChanged(::System::Action_1<::CELKKJNJAAE>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::CELKKJNJAAE>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_ADD_STATECHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_StateChanged(::System::Action_1<::CELKKJNJAAE>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::CELKKJNJAAE>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_REMOVE_STATECHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::FJEFLOGAGEI get_NotificationShowType()
		{
			return ((::FJEFLOGAGEI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_GET_NOTIFICATIONSHOWTYPE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetInvokeStateChgCBOnSameState(::System::Boolean BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_SETINVOKESTATECHGCBONSAMESTATE_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void OnNotify(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_ONNOTIFY_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void ChangeBadgeType(::Share::ENotificationBadgeType ADBIBONLHOF)
		{
			return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_CHANGEBADGETYPE_OFFSET))(this, ADBIBONLHOF);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_CLEAR_OFFSET))(this);
		}

		::System::Void ResetNotify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_RESETNOTIFY_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_HIDE_OFFSET))(this);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_SHOW_OFFSET))(this);
		}

		::System::Void EnableWeight(::FJEFLOGAGEI NPOEOAACGKI)
		{
			return ((::System::Void(*)(::PVOID, ::FJEFLOGAGEI))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_ENABLEWEIGHT_OFFSET))(this, NPOEOAACGKI);
		}

		::System::Void DisableWidget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_DISABLEWIDGET_OFFSET))(this);
		}

		::System::Void SetDynamicType(::Share::ENotificationBadgeType ADBIBONLHOF)
		{
			return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_SETDYNAMICTYPE_OFFSET))(this, ADBIBONLHOF);
		}

		::System::Void RegisterNotify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_REGISTERNOTIFY_OFFSET))(this);
		}

		::System::Void SetArrayIndex(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_SETARRAYINDEX_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void RegisterSubNotify(::NodeGraph::VariantUnion NEHBKNAHKAA)
		{
			return ((::System::Void(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_REGISTERSUBNOTIFY_OFFSET))(this, NEHBKNAHKAA);
		}

		::System::Void RegisterSingleSubNotify(::Share::ENotificationBadgeType ILJINLJKGPI, ::NodeGraph::VariantUnion NEHBKNAHKAA)
		{
			return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_REGISTERSINGLESUBNOTIFY_OFFSET))(this, ILJINLJKGPI, NEHBKNAHKAA);
		}

		::System::Void ChangeBadgeViewStyle(::FJEFLOGAGEI NPOEOAACGKI)
		{
			return ((::System::Void(*)(::PVOID, ::FJEFLOGAGEI))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_CHANGEBADGEVIEWSTYLE_OFFSET))(this, NPOEOAACGKI);
		}

		::System::Void DoCopyReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_DOCOPYRESET_OFFSET))(this);
		}

		::System::Void BindNotificationNode(::JCLOKDEPJPI* ABDAGPHLGCL)
		{
			return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_BINDNOTIFICATIONNODE_OFFSET))(this, ABDAGPHLGCL);
		}

		::System::Void ICHHFCPNAPD(::NodeGraph::VariantUnion BCLFBLCJHOM, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_ICHHFCPNAPD_OFFSET))(this, BCLFBLCJHOM, BIOCAHKFBAA);
		}

		::System::Void AIHJDHKBJOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_AIHJDHKBJOH_OFFSET))(this);
		}

		::System::Void EIPMFMDDJEK(::System::Boolean LCAENALHFNF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_EIPMFMDDJEK_OFFSET))(this, LCAENALHFNF);
		}

		::OJGAOALMCKH* FDNEOIOHGCI()
		{
			return ((::OJGAOALMCKH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_FDNEOIOHGCI_OFFSET))(this);
		}

		::System::Void ICHHFCPNAPD_1(::NodeGraph::VariantUnion BCLFBLCJHOM)
		{
			return ((::System::Void(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTIFICATIONBADGE_ICHHFCPNAPD_1_OFFSET))(this, BCLFBLCJHOM);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHLJMKKJDOG.h"
#include "unitysdk/KFPLPDFKCCA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BMDBNIIMFNL;
class DKOEKCCLPBE;
class MAKPIILJADI;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_CIRCLEDATA_OFFSET UNITYSDK_OFFSET(0x170A4930)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_CIRCLEMEMBERDATA_OFFSET UNITYSDK_OFFSET(0x170A4950)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_EXTRAREPORTTYPES_OFFSET UNITYSDK_OFFSET(0x170A4990)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x170A48F0)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_INFO_OFFSET UNITYSDK_OFFSET(0x170A48B0)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_ISREALPLAYER_OFFSET UNITYSDK_OFFSET(0x170A4910)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_MODULEID_OFFSET UNITYSDK_OFFSET(0x170A48D0)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_OVERRIDEREPORTBTNACTION_OFFSET UNITYSDK_OFFSET(0x170A4970)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SETUPCIRCLEPARAMS_OFFSET UNITYSDK_OFFSET(0x170A4A20)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SETUPREPORTPARAMS_OFFSET UNITYSDK_OFFSET(0x170A4A80)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_CIRCLEDATA_OFFSET UNITYSDK_OFFSET(0x170A4940)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_CIRCLEMEMBERDATA_OFFSET UNITYSDK_OFFSET(0x170A4960)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_EXTRAREPORTTYPES_OFFSET UNITYSDK_OFFSET(0x170A49A0)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x170A4900)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_INFO_OFFSET UNITYSDK_OFFSET(0x170A48C0)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_ISREALPLAYER_OFFSET UNITYSDK_OFFSET(0x170A4920)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_MODULEID_OFFSET UNITYSDK_OFFSET(0x170A48E0)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_OVERRIDEREPORTBTNACTION_OFFSET UNITYSDK_OFFSET(0x170A4980)
#define MOLEMOLE_UIFRIENDDETAILCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x170A49B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendDetailContext_TypeDefinitionIndex = 68201;

	class UIFriendDetailContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::KFPLPDFKCCA>* _extraReportTypes_k__BackingField; // 0x28
		::BMDBNIIMFNL* _Info_k__BackingField; // 0x30
		::DKOEKCCLPBE* _CircleMemberData_k__BackingField; // 0x38
		::UnityEngine::Events::UnityAction* _overrideReportBtnAction_k__BackingField; // 0x40
		::MAKPIILJADI* _CircleData_k__BackingField; // 0x48
		::System::Boolean _isRealPlayer_k__BackingField; // 0x50
		::System::Byte _padding0[0x3];
		::BHLJMKKJDOG _Identity_k__BackingField; // 0x54
		::System::Int32 _ModuleID_k__BackingField; // 0x58

		::System::Void _ctor(::BMDBNIIMFNL* playerInfo, ::System::Int32 ModuleID, ::BHLJMKKJDOG identityID, ::System::Boolean isRealPlayer)
		{
			return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*, ::System::Int32, ::BHLJMKKJDOG, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT__CTOR_OFFSET))(this, playerInfo, ModuleID, identityID, isRealPlayer);
		}

		::BMDBNIIMFNL* get_Info()
		{
			return ((::BMDBNIIMFNL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_INFO_OFFSET))(this);
		}

		::System::Void set_Info(::BMDBNIIMFNL* value)
		{
			return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_INFO_OFFSET))(this, value);
		}

		::System::Int32 get_ModuleID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_MODULEID_OFFSET))(this);
		}

		::System::Void set_ModuleID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_MODULEID_OFFSET))(this, value);
		}

		::BHLJMKKJDOG get_Identity()
		{
			return ((::BHLJMKKJDOG(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_IDENTITY_OFFSET))(this);
		}

		::System::Void set_Identity(::BHLJMKKJDOG value)
		{
			return ((::System::Void(*)(::PVOID, ::BHLJMKKJDOG))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_IDENTITY_OFFSET))(this, value);
		}

		::System::Boolean get_isRealPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_ISREALPLAYER_OFFSET))(this);
		}

		::System::Void set_isRealPlayer(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_ISREALPLAYER_OFFSET))(this, value);
		}

		::MAKPIILJADI* get_CircleData()
		{
			return ((::MAKPIILJADI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_CIRCLEDATA_OFFSET))(this);
		}

		::System::Void set_CircleData(::MAKPIILJADI* value)
		{
			return ((::System::Void(*)(::PVOID, ::MAKPIILJADI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_CIRCLEDATA_OFFSET))(this, value);
		}

		::DKOEKCCLPBE* get_CircleMemberData()
		{
			return ((::DKOEKCCLPBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_CIRCLEMEMBERDATA_OFFSET))(this);
		}

		::System::Void set_CircleMemberData(::DKOEKCCLPBE* value)
		{
			return ((::System::Void(*)(::PVOID, ::DKOEKCCLPBE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_CIRCLEMEMBERDATA_OFFSET))(this, value);
		}

		::UnityEngine::Events::UnityAction* get_overrideReportBtnAction()
		{
			return ((::UnityEngine::Events::UnityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_OVERRIDEREPORTBTNACTION_OFFSET))(this);
		}

		::System::Void set_overrideReportBtnAction(::UnityEngine::Events::UnityAction* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_OVERRIDEREPORTBTNACTION_OFFSET))(this, value);
		}

		::System::Collections::Generic::List_1<::KFPLPDFKCCA>* get_extraReportTypes()
		{
			return ((::System::Collections::Generic::List_1<::KFPLPDFKCCA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_GET_EXTRAREPORTTYPES_OFFSET))(this);
		}

		::System::Void set_extraReportTypes(::System::Collections::Generic::List_1<::KFPLPDFKCCA>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KFPLPDFKCCA>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SET_EXTRAREPORTTYPES_OFFSET))(this, value);
		}

		::System::Void SetupCircleParams(::MAKPIILJADI* circleDataExt, ::DKOEKCCLPBE* memberData)
		{
			return ((::System::Void(*)(::PVOID, ::MAKPIILJADI*, ::DKOEKCCLPBE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SETUPCIRCLEPARAMS_OFFSET))(this, circleDataExt, memberData);
		}

		::System::Void SetupReportParams(::UnityEngine::Events::UnityAction* overrideReportBtnAction, ::System::Collections::Generic::List_1<::KFPLPDFKCCA>* extraReportTypes)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*, ::System::Collections::Generic::List_1<::KFPLPDFKCCA>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDDETAILCONTEXT_SETUPREPORTPARAMS_OFFSET))(this, overrideReportBtnAction, extraReportTypes);
		}
	};
}

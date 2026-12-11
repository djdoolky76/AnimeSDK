#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/FirstInteractType.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class AllWeakGuideMarkDataNotify; }
namespace Proto { class OpenStateAllDataNotify; }
namespace Proto { class OpenStateCondition; }
namespace Proto { class OpenStateConditionNotify; }
namespace Proto { class OpenStateData; }
namespace Proto { class OpenStateDataNotify; }
namespace Proto { class UpdateWeakGuideMarkRsp; }
namespace Proto { class WeakGuideMarkData; }
namespace Proto { class WeakGuideMarkDataNotify; }
namespace Proto { class WeakGuideMarkFirstInteract; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_OPENSTATEMODULE_ADDWEAKGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xAF2B990)
#define MIHOYO_HYG_OPENSTATEMODULE_ADD_ONOPENSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xAF2C550)
#define MIHOYO_HYG_OPENSTATEMODULE_CLEARALLFIRSTINTERACT_OFFSET UNITYSDK_OFFSET(0xAF2AF80)
#define MIHOYO_HYG_OPENSTATEMODULE_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xAF2E8B0)
#define MIHOYO_HYG_OPENSTATEMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xAF2D690)
#define MIHOYO_HYG_OPENSTATEMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xAF2DB30)
#define MIHOYO_HYG_OPENSTATEMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xAF2A950)
#define MIHOYO_HYG_OPENSTATEMODULE_FIRSTINTERACTUIISCANSHOW_1_OFFSET UNITYSDK_OFFSET(0xAF2C110)
#define MIHOYO_HYG_OPENSTATEMODULE_FIRSTINTERACTUIISCANSHOW_OFFSET UNITYSDK_OFFSET(0xAF2BF80)
#define MIHOYO_HYG_OPENSTATEMODULE_GETALLFIRSTINTERACTDATA_OFFSET UNITYSDK_OFFSET(0xAF2E0F0)
#define MIHOYO_HYG_OPENSTATEMODULE_GETCONDITIONISUNLOCK_OFFSET UNITYSDK_OFFSET(0xAF2E750)
#define MIHOYO_HYG_OPENSTATEMODULE_GETCONDITIONOPENTIME_OFFSET UNITYSDK_OFFSET(0xAF2D730)
#define MIHOYO_HYG_OPENSTATEMODULE_GETCURWORLDID_OFFSET UNITYSDK_OFFSET(0xAF2A8A0)
#define MIHOYO_HYG_OPENSTATEMODULE_GETFIRSTINTERACTDATA_OFFSET UNITYSDK_OFFSET(0xAF2C5E0)
#define MIHOYO_HYG_OPENSTATEMODULE_GETSTATEISUNLOCKBYINT_OFFSET UNITYSDK_OFFSET(0xAF2CD50)
#define MIHOYO_HYG_OPENSTATEMODULE_GETSTATEISUNLOCK_1_OFFSET UNITYSDK_OFFSET(0xAF2B420)
#define MIHOYO_HYG_OPENSTATEMODULE_GETSTATEISUNLOCK_OFFSET UNITYSDK_OFFSET(0xAF2B370)
#define MIHOYO_HYG_OPENSTATEMODULE_GETSTATEOPENTIME_1_OFFSET UNITYSDK_OFFSET(0xAF2B630)
#define MIHOYO_HYG_OPENSTATEMODULE_GETSTATEOPENTIME_OFFSET UNITYSDK_OFFSET(0xAF2B580)
#define MIHOYO_HYG_OPENSTATEMODULE_GETWEAKGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xAF2D0E0)
#define MIHOYO_HYG_OPENSTATEMODULE_ONALLWEAKGUIDEMARKDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xAF2D4F0)
#define MIHOYO_HYG_OPENSTATEMODULE_ONOPENCONDITIONNOTIFY_OFFSET UNITYSDK_OFFSET(0xAF2CE00)
#define MIHOYO_HYG_OPENSTATEMODULE_ONOPENSTATEALLDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xAF2C270)
#define MIHOYO_HYG_OPENSTATEMODULE_ONOPENSTATEDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xAF2D8A0)
#define MIHOYO_HYG_OPENSTATEMODULE_ONUPDATEWEAKGUIDEMARKRSP_OFFSET UNITYSDK_OFFSET(0xAF2A800)
#define MIHOYO_HYG_OPENSTATEMODULE_ONWEAKGUIDEMARKDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xAF2B790)
#define MIHOYO_HYG_OPENSTATEMODULE_REMOVE_ONOPENSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xAF2C1E0)
#define MIHOYO_HYG_OPENSTATEMODULE_SENDUPDATEWEAKGUIDEMARKREQ_1_OFFSET UNITYSDK_OFFSET(0xAF2CB00)
#define MIHOYO_HYG_OPENSTATEMODULE_SENDUPDATEWEAKGUIDEMARKREQ_OFFSET UNITYSDK_OFFSET(0xAF2CA40)
#define MIHOYO_HYG_OPENSTATEMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF2BEC0)
#define MIHOYO_HYG_OPENSTATEMODULE___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xAF2E950)
#define MIHOYO_HYG_OPENSTATEMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xAF2B360)
#define MIHOYO_HYG_OPENSTATEMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xAF2C540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OpenStateModule_TypeDefinitionIndex = 753;

	class OpenStateModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::HYGProtoTool::ProtoList_1<::Proto::OpenStateData*>* _openStateLst; // 0x10
		::HYGProtoTool::ProtoList_1<::Proto::OpenStateCondition*>* _openConditionLst; // 0x18
		::System::Action_2<::Proto::OpenStateType, ::System::Boolean>* OnOpenStateChanged; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FirstInteractType, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::WeakGuideMarkData*>*>*>* _dicAllFirstInteract; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE__CTOR_OFFSET))(this);
		}

		::System::Void OnUpdateWeakGuideMarkRsp(::Proto::UpdateWeakGuideMarkRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ONUPDATEWEAKGUIDEMARKRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::UInt32 GetCurWorldId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETCURWORLDID_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void ClearAllFirstInteract()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_CLEARALLFIRSTINTERACT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Boolean GetStateIsUnlock(::System::Int32 F563FE69D0AC9CC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETSTATEISUNLOCK_OFFSET))(this, F563FE69D0AC9CC6);
		}

		::System::Int32 GetStateOpenTime(::System::Int32 F563FE69D0AC9CC6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETSTATEOPENTIME_OFFSET))(this, F563FE69D0AC9CC6);
		}

		::System::Void OnWeakGuideMarkDataNotify(::Proto::WeakGuideMarkDataNotify* BBF5E83C5E105F41)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ONWEAKGUIDEMARKDATANOTIFY_OFFSET))(this, BBF5E83C5E105F41);
		}

		::System::Boolean GetStateIsUnlock_1(::Proto::OpenStateType F563FE69D0AC9CC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpenStateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETSTATEISUNLOCK_1_OFFSET))(this, F563FE69D0AC9CC6);
		}

		::System::Int32 GetStateOpenTime_1(::Proto::OpenStateType F563FE69D0AC9CC6)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::OpenStateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETSTATEOPENTIME_1_OFFSET))(this, F563FE69D0AC9CC6);
		}

		::System::Boolean FirstInteractUIIsCanShow(::System::UInt32 F91819856C862CCF, ::System::Int32 F499E4AEB84D467D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_FIRSTINTERACTUIISCANSHOW_OFFSET))(this, F91819856C862CCF, F499E4AEB84D467D);
		}

		::System::Void remove_OnOpenStateChanged(::System::Action_2<::Proto::OpenStateType, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::Proto::OpenStateType, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_REMOVE_ONOPENSTATECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnOpenStateAllDataNotify(::Proto::OpenStateAllDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ONOPENSTATEALLDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void add_OnOpenStateChanged(::System::Action_2<::Proto::OpenStateType, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::Proto::OpenStateType, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ADD_ONOPENSTATECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean FirstInteractUIIsCanShow_1(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::FirstInteractType F499E4AEB84D467D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::FirstInteractType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_FIRSTINTERACTUIISCANSHOW_1_OFFSET))(this, F91819856C862CCF, F499E4AEB84D467D);
		}

		::System::Boolean SendUpdateWeakGuideMarkReq(::System::UInt32 F91819856C862CCF, ::System::Int32 F499E4AEB84D467D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_SENDUPDATEWEAKGUIDEMARKREQ_OFFSET))(this, F91819856C862CCF, F499E4AEB84D467D);
		}

		::System::Boolean GetStateIsUnlockByInt(::System::Int32 F563FE69D0AC9CC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETSTATEISUNLOCKBYINT_OFFSET))(this, F563FE69D0AC9CC6);
		}

		::System::Void OnOpenConditionNotify(::Proto::OpenStateConditionNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateConditionNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ONOPENCONDITIONNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::Proto::WeakGuideMarkData* GetWeakGuideData(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::FirstInteractType F499E4AEB84D467D)
		{
			return ((::Proto::WeakGuideMarkData*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::FirstInteractType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETWEAKGUIDEDATA_OFFSET))(this, F91819856C862CCF, F499E4AEB84D467D);
		}

		::System::Boolean SendUpdateWeakGuideMarkReq_1(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::FirstInteractType F499E4AEB84D467D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::FirstInteractType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_SENDUPDATEWEAKGUIDEMARKREQ_1_OFFSET))(this, F91819856C862CCF, F499E4AEB84D467D);
		}

		::System::Void OnAllWeakGuideMarkDataNotify(::Proto::AllWeakGuideMarkDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllWeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ONALLWEAKGUIDEMARKDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Int32 GetConditionOpenTime(::System::Int32 FA16A60531B2FF62)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETCONDITIONOPENTIME_OFFSET))(this, FA16A60531B2FF62);
		}

		::System::Void OnOpenStateDataNotify(::Proto::OpenStateDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ONOPENSTATEDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_CREATE_OFFSET))(this);
		}

		::Proto::WeakGuideMarkFirstInteract* GetFirstInteractData(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::FirstInteractType F499E4AEB84D467D)
		{
			return ((::Proto::WeakGuideMarkFirstInteract*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::FirstInteractType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETFIRSTINTERACTDATA_OFFSET))(this, F91819856C862CCF, F499E4AEB84D467D);
		}

		::System::Collections::Generic::List_1<::Proto::WeakGuideMarkFirstInteract*>* GetAllFirstInteractData()
		{
			return ((::System::Collections::Generic::List_1<::Proto::WeakGuideMarkFirstInteract*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETALLFIRSTINTERACTDATA_OFFSET))(this);
		}

		::System::Boolean GetConditionIsUnlock(::System::Int32 FA16A60531B2FF62)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_GETCONDITIONISUNLOCK_OFFSET))(this, FA16A60531B2FF62);
		}

		::System::Void AddWeakGuideData(::Proto::WeakGuideMarkData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_ADDWEAKGUIDEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEMODULE___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET))(this);
		}
	};
}

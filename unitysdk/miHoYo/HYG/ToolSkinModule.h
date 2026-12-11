#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class SetToolSkinRsp; }
namespace Proto { class ToolSkinInfoNotify; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TOOLSKINMODULE_ADD_ONSKINCHANGED_OFFSET UNITYSDK_OFFSET(0xC36D000)
#define MIHOYO_HYG_TOOLSKINMODULE_ADD_ONSKINDATAREFRESHED_OFFSET UNITYSDK_OFFSET(0xC36C7B0)
#define MIHOYO_HYG_TOOLSKINMODULE_BUILDDEFAULTSKINMAP_OFFSET UNITYSDK_OFFSET(0xC36A570)
#define MIHOYO_HYG_TOOLSKINMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC36D7D0)
#define MIHOYO_HYG_TOOLSKINMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xC36B2A0)
#define MIHOYO_HYG_TOOLSKINMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xC36DEA0)
#define MIHOYO_HYG_TOOLSKINMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC36B340)
#define MIHOYO_HYG_TOOLSKINMODULE_EQUIPTOOLBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC36DBB0)
#define MIHOYO_HYG_TOOLSKINMODULE_FORCESETTOOLSKINLOCAL_OFFSET UNITYSDK_OFFSET(0xC36C020)
#define MIHOYO_HYG_TOOLSKINMODULE_GETACTIVESKINID_OFFSET UNITYSDK_OFFSET(0xC36AC90)
#define MIHOYO_HYG_TOOLSKINMODULE_GETALLACTIVESKINS_OFFSET UNITYSDK_OFFSET(0xC36DE00)
#define MIHOYO_HYG_TOOLSKINMODULE_GETDEFAULTSKINID_OFFSET UNITYSDK_OFFSET(0xC36C170)
#define MIHOYO_HYG_TOOLSKINMODULE_GETEFFECTIVESKINID_OFFSET UNITYSDK_OFFSET(0xC36BD70)
#define MIHOYO_HYG_TOOLSKINMODULE_GETSKINMODELPATH_OFFSET UNITYSDK_OFFSET(0xC36A220)
#define MIHOYO_HYG_TOOLSKINMODULE_GETSKINSBYTOOLID_OFFSET UNITYSDK_OFFSET(0xC36B900)
#define MIHOYO_HYG_TOOLSKINMODULE_GETTOOLCFGIDBYSKINCFGID_OFFSET UNITYSDK_OFFSET(0xC36C810)
#define MIHOYO_HYG_TOOLSKINMODULE_GETTOOLEFFECTIVESKINMODELPATH_OFFSET UNITYSDK_OFFSET(0xC36DB00)
#define MIHOYO_HYG_TOOLSKINMODULE_GETTOOLIDSWITHSKINS_OFFSET UNITYSDK_OFFSET(0xC36C270)
#define MIHOYO_HYG_TOOLSKINMODULE_GETTOOLSKINMODELPATH_OFFSET UNITYSDK_OFFSET(0xC36D9B0)
#define MIHOYO_HYG_TOOLSKINMODULE_GETUNLOCKEDSKINSFORTOOL_OFFSET UNITYSDK_OFFSET(0xC36CF20)
#define MIHOYO_HYG_TOOLSKINMODULE_HASANYNONDEFAULTSKINUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC36D220)
#define MIHOYO_HYG_TOOLSKINMODULE_HASCUSTOMSKIN_OFFSET UNITYSDK_OFFSET(0xC36DF50)
#define MIHOYO_HYG_TOOLSKINMODULE_ISSKINUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC36B830)
#define MIHOYO_HYG_TOOLSKINMODULE_ONSETTOOLSKINRSP_OFFSET UNITYSDK_OFFSET(0xC36E070)
#define MIHOYO_HYG_TOOLSKINMODULE_ONTOOLSKININFONOTIFY_OFFSET UNITYSDK_OFFSET(0xC36D070)
#define MIHOYO_HYG_TOOLSKINMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC36AFC0)
#define MIHOYO_HYG_TOOLSKINMODULE_REMOVE_ONSKINCHANGED_OFFSET UNITYSDK_OFFSET(0xC36B230)
#define MIHOYO_HYG_TOOLSKINMODULE_REMOVE_ONSKINDATAREFRESHED_OFFSET UNITYSDK_OFFSET(0xC36E010)
#define MIHOYO_HYG_TOOLSKINMODULE_REPORTTOOLSKIN_OFFSET UNITYSDK_OFFSET(0xC36CC60)
#define MIHOYO_HYG_TOOLSKINMODULE_SETTOOLSKINIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xC36C9D0)
#define MIHOYO_HYG_TOOLSKINMODULE_SETTOOLSKIN_1_OFFSET UNITYSDK_OFFSET(0xC36AD90)
#define MIHOYO_HYG_TOOLSKINMODULE_SETTOOLSKIN_OFFSET UNITYSDK_OFFSET(0xC369FF0)
#define MIHOYO_HYG_TOOLSKINMODULE_TRYUNLOCKSKINBYITEM_OFFSET UNITYSDK_OFFSET(0xC36D400)
#define MIHOYO_HYG_TOOLSKINMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC36B590)
#define MIHOYO_HYG_TOOLSKINMODULE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC36CC00)
#define MIHOYO_HYG_TOOLSKINMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC36A390)
#define MIHOYO_HYG_TOOLSKINMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC36DDF0)
#define MIHOYO_HYG_TOOLSKINMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xC36D3F0)
#define MIHOYO_HYG_TOOLSKINMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xC36E7C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ToolSkinModule_TypeDefinitionIndex = 12394;

	class ToolSkinModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Action_1<::System::Int32>*>** StaticGet__tempCallbackList()
		{
			return (::System::Collections::Generic::List_1<::System::Action_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinModule_TypeDefinitionIndex)->GetStaticField(0xF158, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_1<::System::Int32>*>* _pendingSetSkinCallbacks; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _unlockedSkinIds; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* _toolToUnlockedSkins; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _toolToDefaultSkin; // 0x28
		::System::Action* OnSkinDataRefreshed; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _toolToActiveSkin; // 0x38
		::System::Action_1<::System::UInt32>* OnSkinChanged; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE__CCTOR_OFFSET))();
		}

		::System::Void SetToolSkin(::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_SETTOOLSKIN_OFFSET))(this, B6EBF9D31E5958E5, A27929825C656938, B3D271288425E9AB);
		}

		::System::String* GetSkinModelPath(::System::UInt32 A27929825C656938)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETSKINMODELPATH_OFFSET))(this, A27929825C656938);
		}

		::System::Void BuildDefaultSkinMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_BUILDDEFAULTSKINMAP_OFFSET))(this);
		}

		::System::UInt32 GetActiveSkinId(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETACTIVESKINID_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Void SetToolSkin_1(::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_SETTOOLSKIN_1_OFFSET))(this, B6EBF9D31E5958E5, A27929825C656938);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void remove_OnSkinChanged(::System::Action_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_REMOVE_ONSKINCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_DESTROY_OFFSET))(this);
		}

		::System::Boolean IsSkinUnlocked(::System::UInt32 A27929825C656938)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_ISSKINUNLOCKED_OFFSET))(this, A27929825C656938);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetSkinsByToolId(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETSKINSBYTOOLID_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Void ForceSetToolSkinLocal(::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_FORCESETTOOLSKINLOCAL_OFFSET))(this, B6EBF9D31E5958E5, A27929825C656938);
		}

		::System::UInt32 GetDefaultSkinId(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETDEFAULTSKINID_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetToolIdsWithSkins()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETTOOLIDSWITHSKINS_OFFSET))(this);
		}

		::System::Void add_OnSkinDataRefreshed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_ADD_ONSKINDATAREFRESHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 GetToolCfgIdBySkinCfgId(::System::UInt32 A27929825C656938)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETTOOLCFGIDBYSKINCFGID_OFFSET))(this, A27929825C656938);
		}

		::System::Void SetToolSkinImmediate(::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_SETTOOLSKINIMMEDIATE_OFFSET))(this, B6EBF9D31E5958E5, A27929825C656938, B3D271288425E9AB);
		}

		::System::UInt32 GetEffectiveSkinId(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETEFFECTIVESKINID_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Void ReportToolSkin(::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_REPORTTOOLSKIN_OFFSET))(this, B6EBF9D31E5958E5, A27929825C656938);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetUnlockedSkinsForTool(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETUNLOCKEDSKINSFORTOOL_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Void add_OnSkinChanged(::System::Action_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_ADD_ONSKINCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnToolSkinInfoNotify(::Proto::ToolSkinInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_ONTOOLSKININFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean HasAnyNonDefaultSkinUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_HASANYNONDEFAULTSKINUNLOCKED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void TryUnlockSkinByItem(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_TRYUNLOCKSKINBYITEM_OFFSET))(this, F6551991E808B202);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::String* GetToolSkinModelPath(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETTOOLSKINMODELPATH_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Void EquipToolByConfigId(::System::UInt64 AFF9B9251FE12265, ::System::UInt32 F6551991E808B202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_EQUIPTOOLBYCONFIGID_OFFSET))(this, AFF9B9251FE12265, F6551991E808B202);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::String* GetToolEffectiveSkinModelPath(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETTOOLEFFECTIVESKINMODELPATH_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* GetAllActiveSkins()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_GETALLACTIVESKINS_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_CREATE_OFFSET))(this);
		}

		::System::Boolean HasCustomSkin(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_HASCUSTOMSKIN_OFFSET))(this, B6EBF9D31E5958E5);
		}

		::System::Void remove_OnSkinDataRefreshed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_REMOVE_ONSKINDATAREFRESHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnSetToolSkinRsp(::Proto::SetToolSkinRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_ONSETTOOLSKINRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}
	};
}

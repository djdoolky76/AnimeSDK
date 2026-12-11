#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E0696D06EECE21EA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }
namespace miHoYo::HYG::DOAnimation { class MdbPartOption; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_APPLYATLMDBDISABLE_OFFSET UNITYSDK_OFFSET(0x87FE340)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_APPLYLINKEDLAYERBLEND_OFFSET UNITYSDK_OFFSET(0x87FED70)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_CLEARATLMDBDISABLEIFAPPLIED_OFFSET UNITYSDK_OFFSET(0x87FF5D0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_COLLECTCLOTHPART_OFFSET UNITYSDK_OFFSET(0x87FFCE0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_DISABLETOOLMDB_OFFSET UNITYSDK_OFFSET(0x87FF1C0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_EVALUATE_OFFSET UNITYSDK_OFFSET(0x88008A0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_GETMAINCLIPNAMEFORNAMINGCHECK_OFFSET UNITYSDK_OFFSET(0x88009D0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x87FE2D0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_INITFROMCONFIG_OFFSET UNITYSDK_OFFSET(0x88000B0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_ISGENERICBODYTYPENAMING_OFFSET UNITYSDK_OFFSET(0x87FDB10)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_LINK_OFFSET UNITYSDK_OFFSET(0x87FDCD0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x87FFE90)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_REFRESHHANDIK_OFFSET UNITYSDK_OFFSET(0x87FF020)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_RELEASEHANDIK_OFFSET UNITYSDK_OFFSET(0x87FF9B0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_RELEASELINKEDLAYERBLEND_OFFSET UNITYSDK_OFFSET(0x87FFF60)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_UNLINK_OFFSET UNITYSDK_OFFSET(0x88001C0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_WARNIFNOTEXCLUSIVENAMING_OFFSET UNITYSDK_OFFSET(0x87FFC30)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK__CCTOR_OFFSET UNITYSDK_OFFSET(0x8800C20)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x88007C0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x87FF4F0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8800D20)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_INITFROMCONFIG_OFFSET UNITYSDK_OFFSET(0x8800890)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0x8800BF0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x8800C10)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0x8800C00)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationTrack_TypeDefinitionIndex = 19270;

	class DOAnimationTrack
	{
	public:
		static ::Il2CppArray<::System::UInt32>** StaticGet_s_npcClothFstids()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(DOAnimationTrack_TypeDefinitionIndex)->GetStaticField(0x67A0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_genericBodyTypeTokens()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DOAnimationTrack_TypeDefinitionIndex)->GetStaticField(0x67A8, 2);
		}
		::E0696D06EECE21EA* _linkedLayerBlendCtrl; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* _linkedLayerBlendHandles; // 0x48
		::miHoYo::HYG::Entities::Entity _mdbDisableToolEntity; // 0x50
		::System::Boolean playByAuthority; // 0x60
		::System::Boolean _handIKRefreshFinished; // 0x61
		::System::Boolean _mdbDisableApplied; // 0x62
		::System::Boolean playByRemote; // 0x63
		::System::Int32 _handIKHandle; // 0x64
		::miHoYo::HYG::Entities::Entity _mdbDisableEntity; // 0x68
		::miHoYo::HYG::Entities::Entity _handIKOwner; // 0x78
		::System::UInt64 _mdbDisableSource; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsGenericBodyTypeNaming(::System::String* E77F739FC1B3706E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_ISGENERICBODYTYPENAMING_OFFSET))(E77F739FC1B3706E);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_LINK_OFFSET))(this);
		}

		::System::Void DisableToolMDB(::System::UInt64 FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_DISABLETOOLMDB_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void ClearAtlMDBDisableIfApplied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_CLEARATLMDBDISABLEIFAPPLIED_OFFSET))(this);
		}

		::System::Void ReleaseHandIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_RELEASEHANDIK_OFFSET))(this);
		}

		::System::Void ApplyAtlMDBDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_APPLYATLMDBDISABLE_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_ONRECYCLE_OFFSET))(this);
		}

		::System::Void InitFromConfig(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_INITFROMCONFIG_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_UNLINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InitFromConfig(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_INITFROMCONFIG_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_EVALUATE_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_GET_ENABLED_OFFSET))(this);
		}

		::System::String* GetMainClipNameForNamingCheck()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_GETMAINCLIPNAMEFORNAMINGCHECK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void ApplyLinkedLayerBlend(::E0696D06EECE21EA* A66D47E1585A19DA)
		{
			return ((::System::Void(*)(::PVOID, ::E0696D06EECE21EA*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_APPLYLINKEDLAYERBLEND_OFFSET))(this, A66D47E1585A19DA);
		}

		::System::Void WarnIfNotExclusiveNaming(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_WARNIFNOTEXCLUSIVENAMING_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void ReleaseLinkedLayerBlend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_RELEASELINKEDLAYERBLEND_OFFSET))(this);
		}

		static ::System::Void CollectClothPart(::miHoYo::HYG::DOAnimation::MdbPartOption* BF9A2017C2C9C7C6, ::System::Collections::Generic::List_1<::System::UInt32>* B1AAA68F9DC6C033, ::System::Collections::Generic::List_1<::System::UInt32>* F2ADE7643E8DDD46, ::Il2CppArray<::System::UInt32>* AFEC29E8A00A0645)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::MdbPartOption*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_COLLECTCLOTHPART_OFFSET))(BF9A2017C2C9C7C6, B1AAA68F9DC6C033, F2ADE7643E8DDD46, AFEC29E8A00A0645);
		}

		::System::Void RefreshHandIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK_REFRESHHANDIK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACK___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}
	};
}

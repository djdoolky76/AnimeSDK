#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourResult.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWhere.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhat.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace Google::Protobuf { class IMessage; }
namespace Proto { class BehaviourRecord; }
namespace Proto { class SceneIndex; }
namespace Proto { class StringPair; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG::Entities { class AvatarBehaviourEntry; }
namespace miHoYo::HYG::Entities { class LCGameplayTags; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_BEGINBEHAVIOURBYWEBID_OFFSET UNITYSDK_OFFSET(0xBD62AD0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_BEGINBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xBD5FAA0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CHECKBEHAVIOURRSP_OFFSET UNITYSDK_OFFSET(0xBD5EEA0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CLEARLOCAL_OFFSET UNITYSDK_OFFSET(0xBD61860)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xBD636E0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CURRENTSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xBD5EBC0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ENDBEHAVIOURBYWEBID_OFFSET UNITYSDK_OFFSET(0xBD61D00)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ENDBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xBD5E650)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GETONGOINGWEBIDITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0xBD63D90)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GET_LOCALBEHAVIOURS_OFFSET UNITYSDK_OFFSET(0xBD63D80)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GET_LOCALONLY_OFFSET UNITYSDK_OFFSET(0xBD62380)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GET_SHOULDREPORT_OFFSET UNITYSDK_OFFSET(0xBD60150)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_HASAUTHORITATIVEBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xBD60BB0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_HASBEHAVIOURBYWEBID_OFFSET UNITYSDK_OFFSET(0xBD63200)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_HASBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xBD634C0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_INSTEADYSTATE_OFFSET UNITYSDK_OFFSET(0xBD5E0B0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ISNOTSYNCNPC_OFFSET UNITYSDK_OFFSET(0xBD5E170)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_MAKEENTRY_OFFSET UNITYSDK_OFFSET(0xBD60570)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_MAKEKEY_OFFSET UNITYSDK_OFFSET(0xBD622D0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONAVATARENTERLLMAIGROUP_OFFSET UNITYSDK_OFFSET(0xBD63010)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xBD64360)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xBD615C0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONRESET_OFFSET UNITYSDK_OFFSET(0xBD61AC0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONSNAPSHOTRESYNC_OFFSET UNITYSDK_OFFSET(0xBD62980)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONUSEITEMTAGCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xBD64680)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RECONCILELOCALWITHAUTHORITATIVE_OFFSET UNITYSDK_OFFSET(0xBD5F0C0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RECONCILEUSEITEMAGAINSTTAG_OFFSET UNITYSDK_OFFSET(0xBD5E2F0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_REHYDRATEENTRYFROMRECORD_OFFSET UNITYSDK_OFFSET(0xBD60F00)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RENTENTRY_OFFSET UNITYSDK_OFFSET(0xBD61480)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_REPLAYPENDINGBEHAVIOURS_OFFSET UNITYSDK_OFFSET(0xBD63F70)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_REPORTPERCEPTION_OFFSET UNITYSDK_OFFSET(0xBD63990)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RESOLVEWEBID_OFFSET UNITYSDK_OFFSET(0xBD61B90)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xBD5F010)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RETURNENTRY_OFFSET UNITYSDK_OFFSET(0xBD603C0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_SET_LOCALONLY_OFFSET UNITYSDK_OFFSET(0xBD62AB0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_SHOULDREPORTFORSEND_OFFSET UNITYSDK_OFFSET(0xBD607B0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_STARTRUNNINGASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xBD64C60)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_TORECORD_OFFSET UNITYSDK_OFFSET(0xBD60160)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_TRYGETBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xBD64D00)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_UPDATEARGSBYKEY_OFFSET UNITYSDK_OFFSET(0xBD62510)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_UPDATEBEHAVIOURARGSBYWEBID_OFFSET UNITYSDK_OFFSET(0xBD63780)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_UPDATEBEHAVIOURARGS_OFFSET UNITYSDK_OFFSET(0xBD623A0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD62A30)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xBD60D80)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xBD63F60)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xBD62390)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xBD60EF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour_TypeDefinitionIndex = 10645;

	class LCAvatarBehaviour : public ::miHoYo::HYG::Entities::LogicComponent
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_s_keyScratch()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(LCAvatarBehaviour_TypeDefinitionIndex)->GetStaticField(0xD1A0, 2);
		}
		static ::System::Collections::Generic::Stack_1<::miHoYo::HYG::Entities::AvatarBehaviourEntry*>** StaticGet_s_entryPool()
		{
			return (::System::Collections::Generic::Stack_1<::miHoYo::HYG::Entities::AvatarBehaviourEntry*>**)Il2CppClass::FromTypeDefinitionIndex(LCAvatarBehaviour_TypeDefinitionIndex)->GetStaticField(0xD1A8, 2);
		}
		// static const ::System::UInt32 MutualAidSignItemId = 0x15FBE; // 0x0
		// static const ::System::UInt64 WebidKeyFlag = 0x8000000000000000; // 0x0
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _endSent; // 0x58
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _begunUseItemTags; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::AvatarBehaviourEntry*>* _local; // 0x68
		::miHoYo::HYG::Entities::LCGameplayTags* _gameplayTags; // 0x70
		::System::Boolean _LocalOnly_k__BackingField; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR__CCTOR_OFFSET))();
		}

		static ::System::Boolean InSteadyState()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_INSTEADYSTATE_OFFSET))();
		}

		static ::System::Boolean IsNotSyncNpc(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ISNOTSYNCNPC_OFFSET))(FACD45542242DFC4);
		}

		::System::Void ReconcileUseItemAgainstTag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RECONCILEUSEITEMAGAINSTTAG_OFFSET))(this);
		}

		::Proto::SceneIndex* CurrentSceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CURRENTSCENEINDEX_OFFSET))(this);
		}

		::System::Void CheckBehaviourRsp(::System::Int32 EFF6FE5826549D43, ::System::String* E4A408FD237A5985, ::Proto::BehaviourRecord* F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CHECKBEHAVIOURRSP_OFFSET))(this, EFF6FE5826549D43, E4A408FD237A5985, F9C291AAA6D3D08C);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Boolean BeginBehaviour(::miHoYo::HYG::GameplayTags::GameplayTag F59DF04348E2079A, ::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat EF741932FE06FEE7, ::miHoYo::HYG::Entities::AvatarBehaviourWhere FC72F8AEED094D0E, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::System::UInt32 FF234AD3F764F6AB, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat, ::miHoYo::HYG::Entities::AvatarBehaviourWhere, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::System::UInt32, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_BEGINBEHAVIOUR_OFFSET))(this, F59DF04348E2079A, E436AE464A35D3CF, EF741932FE06FEE7, FC72F8AEED094D0E, B16B01AD73B7A9C7, FF234AD3F764F6AB, B55D3E834DC0F367);
		}

		::System::Boolean ShouldReportForSend(::System::Boolean AF9EE4C00E8EAE8C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_SHOULDREPORTFORSEND_OFFSET))(this, AF9EE4C00E8EAE8C);
		}

		::System::Boolean EndBehaviour(::miHoYo::HYG::GameplayTags::GameplayTag F59DF04348E2079A, ::Proto::BehaviourResult EA4F97DD668BF1E6, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::System::UInt32 FF234AD3F764F6AB, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Proto::BehaviourResult, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::System::UInt32, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ENDBEHAVIOUR_OFFSET))(this, F59DF04348E2079A, EA4F97DD668BF1E6, B16B01AD73B7A9C7, FF234AD3F764F6AB, B55D3E834DC0F367);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AvatarBehaviourEntry* RehydrateEntryFromRecord(::Proto::BehaviourRecord* AE218F7B6DB3A24C)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourEntry*(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_REHYDRATEENTRYFROMRECORD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void ReconcileLocalWithAuthoritative()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RECONCILELOCALWITHAUTHORITATIVE_OFFSET))(this);
		}

		::System::Boolean get_ShouldReport()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GET_SHOULDREPORT_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONRESET_OFFSET))(this);
		}

		static ::System::Void ReturnEntry(::miHoYo::HYG::Entities::AvatarBehaviourEntry* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::AvatarBehaviourEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RETURNENTRY_OFFSET))(E0AE31CDB5AC59D6);
		}

		::Proto::BehaviourRecord* ToRecord(::miHoYo::HYG::Entities::AvatarBehaviourEntry* E0AE31CDB5AC59D6)
		{
			return ((::Proto::BehaviourRecord*(*)(::PVOID, ::miHoYo::HYG::Entities::AvatarBehaviourEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_TORECORD_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean EndBehaviourByWebId(::System::UInt32 F653482F4439EAA4, ::Proto::BehaviourResult EA4F97DD668BF1E6, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::BehaviourResult, ::System::Collections::Generic::List_1<::Proto::StringPair*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ENDBEHAVIOURBYWEBID_OFFSET))(this, F653482F4439EAA4, EA4F97DD668BF1E6, B16B01AD73B7A9C7);
		}

		::System::Boolean get_LocalOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GET_LOCALONLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearLocal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CLEARLOCAL_OFFSET))(this);
		}

		::System::Boolean UpdateBehaviourArgs(::miHoYo::HYG::GameplayTags::GameplayTag F59DF04348E2079A, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_UPDATEBEHAVIOURARGS_OFFSET))(this, F59DF04348E2079A, B16B01AD73B7A9C7, B55D3E834DC0F367);
		}

		::System::Void OnSnapshotResync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONSNAPSHOTRESYNC_OFFSET))(this);
		}

		::System::Boolean HasAuthoritativeBehaviour(::System::UInt64 A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_HASAUTHORITATIVEBEHAVIOUR_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_LocalOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_SET_LOCALONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean UpdateArgsByKey(::System::UInt64 A4976DFCF4542F84, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::Google::Protobuf::IMessage* B55D3E834DC0F367, ::System::String* A647DED12DEDADCB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::Google::Protobuf::IMessage*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_UPDATEARGSBYKEY_OFFSET))(this, A4976DFCF4542F84, B16B01AD73B7A9C7, B55D3E834DC0F367, A647DED12DEDADCB);
		}

		::System::Boolean BeginBehaviourByWebId(::System::UInt32 F653482F4439EAA4, ::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat EF741932FE06FEE7, ::miHoYo::HYG::Entities::AvatarBehaviourWhere FC72F8AEED094D0E, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat, ::miHoYo::HYG::Entities::AvatarBehaviourWhere, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_BEGINBEHAVIOURBYWEBID_OFFSET))(this, F653482F4439EAA4, E436AE464A35D3CF, EF741932FE06FEE7, FC72F8AEED094D0E, B16B01AD73B7A9C7, B55D3E834DC0F367);
		}

		static ::System::UInt32 ResolveWebId(::miHoYo::HYG::Entities::AvatarBehaviourEntry* E0AE31CDB5AC59D6)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Entities::AvatarBehaviourEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RESOLVEWEBID_OFFSET))(E0AE31CDB5AC59D6);
		}

		::System::Void OnAvatarEnterLlmaiGroup(::System::UInt64 FDA4F6F068807BFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONAVATARENTERLLMAIGROUP_OFFSET))(this, FDA4F6F068807BFD);
		}

		::System::Boolean HasBehaviourByWebId(::System::UInt32 F653482F4439EAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_HASBEHAVIOURBYWEBID_OFFSET))(this, F653482F4439EAA4);
		}

		::System::Boolean HasBehaviour(::miHoYo::HYG::GameplayTags::GameplayTag F59DF04348E2079A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_HASBEHAVIOUR_OFFSET))(this, F59DF04348E2079A);
		}

		::System::Void ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		static ::System::UInt64 MakeKey(::System::UInt64 F59DF04348E2079A, ::System::UInt32 F653482F4439EAA4)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_MAKEKEY_OFFSET))(F59DF04348E2079A, F653482F4439EAA4);
		}

		::System::Boolean UpdateBehaviourArgsByWebId(::System::UInt32 F653482F4439EAA4, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_UPDATEBEHAVIOURARGSBYWEBID_OFFSET))(this, F653482F4439EAA4, B16B01AD73B7A9C7, B55D3E834DC0F367);
		}

		::System::Boolean ReportPerception(::miHoYo::HYG::GameplayTags::GameplayTag F59DF04348E2079A, ::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat EF741932FE06FEE7, ::miHoYo::HYG::Entities::AvatarBehaviourWhere FC72F8AEED094D0E, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat, ::miHoYo::HYG::Entities::AvatarBehaviourWhere, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_REPORTPERCEPTION_OFFSET))(this, F59DF04348E2079A, E436AE464A35D3CF, EF741932FE06FEE7, FC72F8AEED094D0E, B16B01AD73B7A9C7, B55D3E834DC0F367);
		}

		static ::miHoYo::HYG::Entities::AvatarBehaviourEntry* RentEntry()
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourEntry*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_RENTENTRY_OFFSET))();
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::AvatarBehaviourEntry*>* get_LocalBehaviours()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::AvatarBehaviourEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GET_LOCALBEHAVIOURS_OFFSET))(this);
		}

		::System::UInt32 GetOngoingWebIdItemConfigId(::System::UInt32 F653482F4439EAA4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_GETONGOINGWEBIDITEMCONFIGID_OFFSET))(this, F653482F4439EAA4);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void ReplayPendingBehaviours()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_REPLAYPENDINGBEHAVIOURS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AvatarBehaviourEntry* MakeEntry(::System::UInt64 F59DF04348E2079A, ::System::UInt64 E436AE464A35D3CF, ::System::UInt64 ED1C49C5B5F4B4B4, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat EF741932FE06FEE7, ::miHoYo::HYG::Entities::AvatarBehaviourWhere FC72F8AEED094D0E, ::System::Collections::Generic::List_1<::Proto::StringPair*>* B16B01AD73B7A9C7, ::System::UInt32 FF234AD3F764F6AB, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourEntry*(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat, ::miHoYo::HYG::Entities::AvatarBehaviourWhere, ::System::Collections::Generic::List_1<::Proto::StringPair*>*, ::System::UInt32, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_MAKEENTRY_OFFSET))(this, F59DF04348E2079A, E436AE464A35D3CF, ED1C49C5B5F4B4B4, EF741932FE06FEE7, FC72F8AEED094D0E, B16B01AD73B7A9C7, FF234AD3F764F6AB, B55D3E834DC0F367);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void OnUseItemTagCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag F79CE656C20F95B7, ::miHoYo::HYG::GameplayTags::GameplayTag A204276BC317B9C9, ::System::Int32 FD1EFCC6EE6E7DA1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_ONUSEITEMTAGCOUNTCHANGED_OFFSET))(this, F79CE656C20F95B7, A204276BC317B9C9, FD1EFCC6EE6E7DA1);
		}

		::System::Void StartRunningAsAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_STARTRUNNINGASAUTHORITY_OFFSET))(this);
		}

		::System::Boolean TryGetBehaviour(::miHoYo::HYG::GameplayTags::GameplayTag F59DF04348E2079A, ::Proto::BehaviourRecord*& F9C291AAA6D3D08C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Proto::BehaviourRecord*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR_TRYGETBEHAVIOUR_OFFSET))(this, F59DF04348E2079A, F9C291AAA6D3D08C);
		}
	};
}

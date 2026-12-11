#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityGameplayConfigWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntitySpawnerWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/EbpOverrideValueWrapper.h"
#include "unitysdk/miHoYo/HYG/NetworkObjectAuthorityType.h"
#include "unitysdk/BBD3CC88A32FEA1F.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace HYGProtoTool { class EntityConfig; }
namespace Proto { class EntityData; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_ASPROTOENTITYEDITORDATA_OFFSET UNITYSDK_OFFSET(0xC411D20)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_AUTOFIXEDITINGDATAFIELDS_OFFSET UNITYSDK_OFFSET(0xC411A00)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC4116B0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC410F70)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_COPYFROM_2_OFFSET UNITYSDK_OFFSET(0xC411BB0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC4101F0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_CREATEFROM_1_OFFSET UNITYSDK_OFFSET(0xC411960)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_CREATEFROM_OFFSET UNITYSDK_OFFSET(0xC411080)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC411B00)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_EBPOVERRIDEDATAEQUALS_OFFSET UNITYSDK_OFFSET(0xC40FE70)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_FIXPLANESRCFROMRUNTIME_1_OFFSET UNITYSDK_OFFSET(0xC410EC0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_FIXPLANESRCFROMRUNTIME_OFFSET UNITYSDK_OFFSET(0xC40FD90)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GETAVAILABLECHESTRANDOMPOOLIDLIST_OFFSET UNITYSDK_OFFSET(0xC410660)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xC4118E0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORING_OFFSET UNITYSDK_OFFSET(0xC410640)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0xC412680)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORITYTYPE_OFFSET UNITYSDK_OFFSET(0xC410620)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0xC411BA0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_CLIENTLOCKEDUID_OFFSET UNITYSDK_OFFSET(0xC410630)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xC410650)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_EDITINGREFERENCE_OFFSET UNITYSDK_OFFSET(0xC40FD70)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ENTITYCFG_OFFSET UNITYSDK_OFFSET(0xC411940)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC4101C0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0xC411D10)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0xC4119F0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_LOCKTARGETTYPEBITS_OFFSET UNITYSDK_OFFSET(0xC40FE60)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_PROVIDECONFIGID_OFFSET UNITYSDK_OFFSET(0xC4119E0)
#define MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_SERVERLOCKEDUID_OFFSET UNITYSDK_OFFSET(0xC411AF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EditingEntityData_TypeDefinitionIndex = 12814;

	struct alignas(8) EditingEntityData
	{
		// static const ::System::String* EbpOverrideEbpIdKey; // 0x0
		::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper protoData; // 0x10
		::System::UInt32 clientID; // 0x5C0
		::System::UInt32 anchorPointID; // 0x5C4
		::System::UInt64 clientGUID; // 0x5C8
		::miHoYo::HYG::Entities::DataWrapper::EntitySpawnerWrapper spawnerData; // 0x5D0
		::System::Boolean enableSpawnerDataEdit; // 0x658
		::System::Boolean enableGameplayConfigDataEdit; // 0x659
		::System::Byte _padding0[0x6];
		::miHoYo::HYG::Entities::DataWrapper::EntityGameplayConfigWrapper gameplayConfigData; // 0x660
		::System::Boolean enableChestRandomPoolId; // 0x688
		::System::Byte _padding1[0x3];
		::System::UInt32 chestRandomPoolId; // 0x68C
		::System::Boolean enableEbpOverrideEdit; // 0x690
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::EbpOverrideValueWrapper>* ebpOverrideData; // 0x698
		::System::UInt64 ebpOverrideId; // 0x6A0
		::System::UInt64 entityRevision; // 0x6A8

		::BBD3CC88A32FEA1F get_EditingReference()
		{
			return ((::BBD3CC88A32FEA1F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_EDITINGREFERENCE_OFFSET))(this);
		}

		::System::Void FixPlaneSrcFromRuntime(::System::Func_2<::System::UInt64, ::System::Boolean>* E4E66C37AF8DD42C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_FIXPLANESRCFROMRUNTIME_OFFSET))(this, E4E66C37AF8DD42C);
		}

		::System::UInt32 get_LockTargetTypeBits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_LOCKTARGETTYPEBITS_OFFSET))(this);
		}

		static ::System::Boolean EbpOverrideDataEquals(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::EbpOverrideValueWrapper>* BF834F5665C88EA2, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::EbpOverrideValueWrapper>* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::EbpOverrideValueWrapper>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::EbpOverrideValueWrapper>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_EBPOVERRIDEDATAEQUALS_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::EditingEntityData EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::miHoYo::HYG::NetworkObjectAuthorityType get_AuthorityType()
		{
			return ((::miHoYo::HYG::NetworkObjectAuthorityType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORITYTYPE_OFFSET))(this);
		}

		::System::UInt32 get_ClientLockedUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_CLIENTLOCKEDUID_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityAuthoring* get_Authoring()
		{
			return ((::miHoYo::HYG::Entities::EntityAuthoring*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORING_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_CONFIGID_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAvailableChestRandomPoolIdList()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GETAVAILABLECHESTRANDOMPOOLIDLIST_OFFSET))();
		}

		::System::Void FixPlaneSrcFromRuntime_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_FIXPLANESRCFROMRUNTIME_1_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::Proto::EntityData* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_COPYFROM_1_OFFSET))(this, A729875DF9D84702);
		}

		/*
		static ::miHoYo::HYG::Entities::EditingEntityData CreateFrom(::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B)
		{
			return ((::miHoYo::HYG::Entities::EditingEntityData(*)(::miHoYo::HYG::ExcelData::BEntityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_CREATEFROM_OFFSET))(A8159DA8B996FF9B);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::EditingEntityData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* get_assetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ASSETPATH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::EditingEntityData CreateFrom_1(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D)
		{
			return ((::miHoYo::HYG::Entities::EditingEntityData(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_CREATEFROM_1_OFFSET))(FA16A60531B2FF62, E6278FC1851FE25D);
		}
		*/

		::System::Boolean get_ProvideConfigId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_PROVIDECONFIGID_OFFSET))(this);
		}

		::System::Boolean get_IsClientAuthorityLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this);
		}

		::System::Void AutoFixEditingDataFields()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_AUTOFIXEDITINGDATAFIELDS_OFFSET))(this);
		}

		::System::UInt32 get_ServerLockedUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_SERVERLOCKEDUID_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_DISPOSE_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void CopyFrom_2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_COPYFROM_2_OFFSET))(this, A729875DF9D84702);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg get_entityCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_ENTITYCFG_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_GUID_OFFSET))(this);
		}

		::HYGProtoTool::EntityConfig* AsProtoEntityEditorData()
		{
			return ((::HYGProtoTool::EntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_ASPROTOENTITYEDITORDATA_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EDITINGENTITYDATA_GET_AUTHORITYGROUPID_OFFSET))(this);
		}
	};
}

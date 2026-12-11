#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ECEDA8E57C1612DA;
namespace Proto { class DataVersionConfig; }
namespace Proto { class ResVersionConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class CloudGameGraphicsSetting; }

#define MIHOYO_GLOBALVARS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DAEC50)

namespace miHoYo
{
	inline static constexpr unsigned int GlobalVars_TypeDefinitionIndex = 39227;

	class GlobalVars : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_CdkeyUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6348, 2);
		}
		static ::Proto::ResVersionConfig** StaticGet_PreDownloadResVersionConfig()
		{
			return (::Proto::ResVersionConfig**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6350, 2);
		}
		static ::System::String** StaticGet_PlatformCloud()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6358, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_BlockPhotoShareChannel()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6360, 2);
		}
		static ::System::String** StaticGet_ChildPrivacyPolicyUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6368, 2);
		}
		static ::ECEDA8E57C1612DA** StaticGet_globalStoragePool()
		{
			return (::ECEDA8E57C1612DA**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6370, 2);
		}
		static ::System::String** StaticGet_SDKEnv()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6378, 2);
		}
		static ::System::String** StaticGet_AreaType()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6380, 2);
		}
		static ::System::String** StaticGet_OfficialCommunityUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6388, 2);
		}
		static ::System::String** StaticGet_ICPRegistrationNumberUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6390, 2);
		}
		static ::System::String** StaticGet_DataUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x6398, 2);
		}
		static ::System::String** StaticGet_ResourceUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63A0, 2);
		}
		static ::System::String** StaticGet_ThirdPartyPersonalInformationSharingListUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63A8, 2);
		}
		static ::System::String** StaticGet_RegisterCPS()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63B0, 2);
		}
		static ::System::String** StaticGet_PreDownloadResourceUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63B8, 2);
		}
		static ::miHoYo::CloudGameGraphicsSetting** StaticGet_cloudGameGraphicsSetting()
		{
			return (::miHoYo::CloudGameGraphicsSetting**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63C0, 2);
		}
		static ::System::String** StaticGet_ResourceVersionMD5()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63C8, 2);
		}
		static ::Proto::DataVersionConfig** StaticGet_DataVersionConfig()
		{
			return (::Proto::DataVersionConfig**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63D0, 2);
		}
		static ::System::String** StaticGet_PrivacyPolicyUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63D8, 2);
		}
		static ::System::String** StaticGet_FeedbackUrl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63E0, 2);
		}
		static ::System::String** StaticGet_GateserverDomainName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63E8, 2);
		}
		static ::Proto::ResVersionConfig** StaticGet_ResVersionConfig()
		{
			return (::Proto::ResVersionConfig**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63F0, 2);
		}
		static ::System::String** StaticGet_ResourceUrlRoot()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x63F8, 2);
		}
		static ::System::Int32* StaticGet_DefaultFrameRate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E64, 1);
		}
		static ::System::Boolean* StaticGet_enableGameSceneAoi()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E68, 1);
		}
		static ::System::Boolean* StaticGet_UseGateserverDomainName()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E69, 1);
		}
		static ::System::Boolean* StaticGet_scenePrefabResCacheAcrossScene()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E6A, 1);
		}
		static ::System::Boolean* StaticGet_useEntityPool()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E6B, 1);
		}
		static ::System::Boolean* StaticGet_MiHoYoSDKReport()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E6C, 1);
		}
		static ::System::Boolean* StaticGet_AlwaysCacheUI()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E6D, 1);
		}
		static ::System::Boolean* StaticGet_BlockPhotoShare()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E6E, 1);
		}
		static ::System::Boolean* StaticGet_usePacketQueueLock()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E6F, 1);
		}
		static ::System::Single* StaticGet_mdbLOD2()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E70, 1);
		}
		static ::System::Int32* StaticGet_ObjectPoolMaxSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E74, 1);
		}
		static ::System::Int32* StaticGet_ObjectPoolCapacity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E78, 1);
		}
		static ::System::UInt32* StaticGet_objectPoolRetireSize()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E7C, 1);
		}
		static ::System::Int32* StaticGet_ResourceRevision()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E80, 1);
		}
		static ::System::Boolean* StaticGet_IsCloudGame()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E84, 1);
		}
		static ::System::Boolean* StaticGet_loadingAcceleratorEnable()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E85, 1);
		}
		static ::System::Boolean* StaticGet_useUnionPacket()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E86, 1);
		}
		static ::System::Boolean* StaticGet_CloudFroceSetFPS()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E87, 1);
		}
		static ::System::Single* StaticGet_time()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E88, 1);
		}
		static ::System::Int32* StaticGet_BlockPhotoShareId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E8C, 1);
		}
		static ::System::Int32* StaticGet_GameSceneAoiBlockSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E90, 1);
		}
		static ::System::Single* StaticGet_mdbLOD1()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E94, 1);
		}
		static ::System::Int32* StaticGet_ScreenWidth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E98, 1);
		}
		static ::System::Boolean* StaticGet_usePreloadCS()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E9C, 1);
		}
		static ::System::Boolean* StaticGet_UseObjectPool()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E9D, 1);
		}
		static ::System::Boolean* StaticGet_BlockCoffeeShop()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E9E, 1);
		}
		static ::System::Boolean* StaticGet_AlwaysCacheThisClientMainScene()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2E9F, 1);
		}
		static ::System::Int32* StaticGet_BlockCoffeeShopId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EA0, 1);
		}
		static ::System::Int32* StaticGet_MaxCachedSceneCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EA4, 1);
		}
		static ::System::Single* StaticGet_mdbLOD0()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EA8, 1);
		}
		static ::System::Boolean* StaticGet_iOSTiShen()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EAC, 1);
		}
		static ::System::Boolean* StaticGet_useMessageRecycleInThread()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EAD, 1);
		}
		static ::System::Boolean* StaticGet_EnableInGamePreDownload()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EAE, 1);
		}
		static ::System::Int32* StaticGet_ScreenHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EB0, 1);
		}
		static ::System::UInt32* StaticGet_GameObjectPoolMaxSize()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EB4, 1);
		}
		static ::System::Single* StaticGet_mdbLOD3()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GlobalVars_TypeDefinitionIndex)->GetStaticField(0x2EB8, 1);
		}
		// static const ::System::String* SceneRootPath; // 0x0
		// static const ::System::Int32 getProductListRetryTimes = 0x1; // 0x0
		// static const ::System::Int32 ASIO_KCP_CONNECTION_TIMEOUT_TIME = 0xA; // 0x0
		// static const ::System::Int32 ApplicationId = 0x186A8; // 0x0
		// static const ::System::String* ReportApplicationName; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GLOBALVARS__CCTOR_OFFSET))();
		}
	};
}

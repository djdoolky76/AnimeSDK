#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IDefaultConfiguration; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }

#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GETALLCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD75AD10)
#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_AUTO_OFFSET UNITYSDK_OFFSET(0xD77E530)
#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_CROSSREGION_OFFSET UNITYSDK_OFFSET(0xD77E890)
#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_INREGION_OFFSET UNITYSDK_OFFSET(0xD77E4F0)
#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_LEGACY_OFFSET UNITYSDK_OFFSET(0xD77E570)
#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_MOBILE_OFFSET UNITYSDK_OFFSET(0xD77E5B0)
#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_STANDARD_OFFSET UNITYSDK_OFFSET(0xD77E5F0)
#define AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD77E630)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3DefaultConfiguration_TypeDefinitionIndex = 53652;

	class AmazonS3DefaultConfiguration : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::IDefaultConfiguration** StaticGet__Mobile_k__BackingField()
		{
			return (::Amazon::Runtime::IDefaultConfiguration**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3DefaultConfiguration_TypeDefinitionIndex)->GetStaticField(0x38C8, 2);
		}
		static ::Amazon::Runtime::IDefaultConfiguration** StaticGet__CrossRegion_k__BackingField()
		{
			return (::Amazon::Runtime::IDefaultConfiguration**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3DefaultConfiguration_TypeDefinitionIndex)->GetStaticField(0x38D0, 2);
		}
		static ::Amazon::Runtime::IDefaultConfiguration** StaticGet__Standard_k__BackingField()
		{
			return (::Amazon::Runtime::IDefaultConfiguration**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3DefaultConfiguration_TypeDefinitionIndex)->GetStaticField(0x38D8, 2);
		}
		static ::Amazon::Runtime::IDefaultConfiguration** StaticGet__Auto_k__BackingField()
		{
			return (::Amazon::Runtime::IDefaultConfiguration**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3DefaultConfiguration_TypeDefinitionIndex)->GetStaticField(0x38E0, 2);
		}
		static ::Amazon::Runtime::IDefaultConfiguration** StaticGet__InRegion_k__BackingField()
		{
			return (::Amazon::Runtime::IDefaultConfiguration**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3DefaultConfiguration_TypeDefinitionIndex)->GetStaticField(0x38E8, 2);
		}
		static ::Amazon::Runtime::IDefaultConfiguration** StaticGet__Legacy_k__BackingField()
		{
			return (::Amazon::Runtime::IDefaultConfiguration**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3DefaultConfiguration_TypeDefinitionIndex)->GetStaticField(0x38F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION__CCTOR_OFFSET))();
		}

		static ::System::Collections::ObjectModel::ReadOnlyCollection_1<::Amazon::Runtime::IDefaultConfiguration*>* GetAllConfigurations()
		{
			return ((::System::Collections::ObjectModel::ReadOnlyCollection_1<::Amazon::Runtime::IDefaultConfiguration*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GETALLCONFIGURATIONS_OFFSET))();
		}

		static ::Amazon::Runtime::IDefaultConfiguration* get_InRegion()
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_INREGION_OFFSET))();
		}

		static ::Amazon::Runtime::IDefaultConfiguration* get_Auto()
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_AUTO_OFFSET))();
		}

		static ::Amazon::Runtime::IDefaultConfiguration* get_Legacy()
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_LEGACY_OFFSET))();
		}

		static ::Amazon::Runtime::IDefaultConfiguration* get_Mobile()
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_MOBILE_OFFSET))();
		}

		static ::Amazon::Runtime::IDefaultConfiguration* get_Standard()
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_STANDARD_OFFSET))();
		}

		static ::Amazon::Runtime::IDefaultConfiguration* get_CrossRegion()
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3DEFAULTCONFIGURATION_GET_CROSSREGION_OFFSET))();
		}
	};
}

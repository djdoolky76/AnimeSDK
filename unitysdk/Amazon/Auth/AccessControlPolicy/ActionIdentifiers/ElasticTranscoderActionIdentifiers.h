#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICTRANSCODERACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD65B930)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int ElasticTranscoderActionIdentifiers_TypeDefinitionIndex = 41588;

	class ElasticTranscoderActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreatePipeline()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D48, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ReadPipeline()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D50, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListPipelines()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D58, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllElasticTranscoderActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D60, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ReadJob()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D68, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListPresets()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D70, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeletePipeline()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D78, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeletePreset()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D80, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListJobsByPipeline()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D88, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateJob()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D90, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ReadPreset()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D98, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CancelJob()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2DA0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListJobsByStatus()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2DA8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_TestRole()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2DB0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdatePipelineNotifications()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2DB8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreatePreset()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2DC0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdatePipeline()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2DC8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdatePipelineStatus()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticTranscoderActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2DD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICTRANSCODERACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_IMPORTEXPORTACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD643EC0)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int ImportExportActionIdentifiers_TypeDefinitionIndex = 41508;

	class ImportExportActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListJobs()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ImportExportActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2188, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateJob()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ImportExportActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2190, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllImportExportActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ImportExportActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2198, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetStatus()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ImportExportActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x21A0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateJob()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ImportExportActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x21A8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CancelJob()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ImportExportActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x21B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_IMPORTEXPORTACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class SessionCredentials; }

#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM_GET_CREATEDAT_OFFSET UNITYSDK_OFFSET(0xD6B82F0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM_GET_EXPIRATIONDATE_OFFSET UNITYSDK_OFFSET(0xD6B8300)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM_GET_SESSIONCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6B82E0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B7640)

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int DefaultS3ExpressCredentialProvider_SessionCredentialsLruItem_TypeDefinitionIndex = 53108;

	class DefaultS3ExpressCredentialProvider_SessionCredentialsLruItem : public ::System::Object
	{
	public:
		// static const ::System::Int32 DefaultExpirationTime = 0x12C; // 0x0
		::Amazon::S3::Model::SessionCredentials* _SessionCredentials_k__BackingField; // 0x10
		::System::DateTime _ExpirationDate_k__BackingField; // 0x18
		::System::DateTime _CreatedAt_k__BackingField; // 0x20

		::System::Void _ctor(::Amazon::S3::Model::SessionCredentials* AC43F3312F6FEE28)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SessionCredentials*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM__CTOR_OFFSET))(this, AC43F3312F6FEE28);
		}

		::Amazon::S3::Model::SessionCredentials* get_SessionCredentials()
		{
			return ((::Amazon::S3::Model::SessionCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM_GET_SESSIONCREDENTIALS_OFFSET))(this);
		}

		::System::DateTime get_CreatedAt()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM_GET_CREATEDAT_OFFSET))(this);
		}

		::System::DateTime get_ExpirationDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_SESSIONCREDENTIALSLRUITEM_GET_EXPIRATIONDATE_OFFSET))(this);
		}
	};
}

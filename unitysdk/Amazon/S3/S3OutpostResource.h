#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class Arn; }
namespace System { class String; }

#define AMAZON_S3_S3OUTPOSTRESOURCE_GET_ACCESSPOINTNAME_OFFSET UNITYSDK_OFFSET(0xD68C0F0)
#define AMAZON_S3_S3OUTPOSTRESOURCE_GET_FULLACCESSPOINTNAME_OFFSET UNITYSDK_OFFSET(0xD68C2D0)
#define AMAZON_S3_S3OUTPOSTRESOURCE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD68C770)
#define AMAZON_S3_S3OUTPOSTRESOURCE_GET_OUTPOSTID_OFFSET UNITYSDK_OFFSET(0xD68C750)
#define AMAZON_S3_S3OUTPOSTRESOURCE_SET_ACCESSPOINTNAME_OFFSET UNITYSDK_OFFSET(0xD68C2C0)
#define AMAZON_S3_S3OUTPOSTRESOURCE_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD68C740)
#define AMAZON_S3_S3OUTPOSTRESOURCE_SET_OUTPOSTID_OFFSET UNITYSDK_OFFSET(0xD68C100)
#define AMAZON_S3_S3OUTPOSTRESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD68C760)

namespace Amazon::S3
{
	inline static constexpr unsigned int S3OutpostResource_TypeDefinitionIndex = 52985;

	class S3OutpostResource : public ::System::Object
	{
	public:
		::Amazon::Arn* _arn; // 0x10
		::System::String* _outpostId; // 0x18
		::System::String* _Key_k__BackingField; // 0x20
		::System::String* _AccessPointName_k__BackingField; // 0x28

		::System::Void _ctor(::Amazon::Arn* B26C82BB23B91389)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Arn*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE__CTOR_OFFSET))(this, B26C82BB23B91389);
		}

		::System::String* get_AccessPointName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE_GET_ACCESSPOINTNAME_OFFSET))(this);
		}

		::System::Void set_OutpostId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE_SET_OUTPOSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AccessPointName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE_SET_ACCESSPOINTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FullAccessPointName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE_GET_FULLACCESSPOINTNAME_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_OutpostId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE_GET_OUTPOSTID_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE_GET_KEY_OFFSET))(this);
		}
	};
}

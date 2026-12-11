#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_VERSIONSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7A7EF0)
#define AMAZON_S3_VERSIONSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7A8120)
#define AMAZON_S3_VERSIONSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7A7FB0)
#define AMAZON_S3_VERSIONSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A7F50)

namespace Amazon::S3
{
	inline static constexpr unsigned int VersionStatus_TypeDefinitionIndex = 53760;

	class VersionStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::VersionStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::VersionStatus**)Il2CppClass::FromTypeDefinitionIndex(VersionStatus_TypeDefinitionIndex)->GetStaticField(0x3848, 2);
		}
		static ::Amazon::S3::VersionStatus** StaticGet_Off()
		{
			return (::Amazon::S3::VersionStatus**)Il2CppClass::FromTypeDefinitionIndex(VersionStatus_TypeDefinitionIndex)->GetStaticField(0x3850, 2);
		}
		static ::Amazon::S3::VersionStatus** StaticGet_Suspended()
		{
			return (::Amazon::S3::VersionStatus**)Il2CppClass::FromTypeDefinitionIndex(VersionStatus_TypeDefinitionIndex)->GetStaticField(0x3858, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_VERSIONSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_VERSIONSTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::VersionStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::VersionStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_VERSIONSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::VersionStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::VersionStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_VERSIONSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}

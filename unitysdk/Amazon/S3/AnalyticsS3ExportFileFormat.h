#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6C4920)
#define AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6C48C0)
#define AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6C47D0)
#define AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C4860)

namespace Amazon::S3
{
	inline static constexpr unsigned int AnalyticsS3ExportFileFormat_TypeDefinitionIndex = 53171;

	class AnalyticsS3ExportFileFormat : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::AnalyticsS3ExportFileFormat** StaticGet_CSV()
		{
			return (::Amazon::S3::AnalyticsS3ExportFileFormat**)Il2CppClass::FromTypeDefinitionIndex(AnalyticsS3ExportFileFormat_TypeDefinitionIndex)->GetStaticField(0x2ED8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::AnalyticsS3ExportFileFormat* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::AnalyticsS3ExportFileFormat*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::AnalyticsS3ExportFileFormat* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::AnalyticsS3ExportFileFormat*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ANALYTICSS3EXPORTFILEFORMAT_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}

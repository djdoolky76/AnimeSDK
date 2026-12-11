#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_METRICSSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7CF820)
#define AMAZON_S3_METRICSSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7CF780)
#define AMAZON_S3_METRICSSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7CF690)
#define AMAZON_S3_METRICSSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CF630)

namespace Amazon::S3
{
	inline static constexpr unsigned int MetricsStatus_TypeDefinitionIndex = 53841;

	class MetricsStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::MetricsStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::MetricsStatus**)Il2CppClass::FromTypeDefinitionIndex(MetricsStatus_TypeDefinitionIndex)->GetStaticField(0x4208, 2);
		}
		static ::Amazon::S3::MetricsStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::MetricsStatus**)Il2CppClass::FromTypeDefinitionIndex(MetricsStatus_TypeDefinitionIndex)->GetStaticField(0x4210, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_METRICSSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_METRICSSTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::MetricsStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::MetricsStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_METRICSSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::MetricsStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::MetricsStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_METRICSSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}

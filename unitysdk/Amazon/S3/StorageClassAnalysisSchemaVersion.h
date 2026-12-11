#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD674C20)
#define AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6BBB20)
#define AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6BBA90)
#define AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BBA30)

namespace Amazon::S3
{
	inline static constexpr unsigned int StorageClassAnalysisSchemaVersion_TypeDefinitionIndex = 53120;

	class StorageClassAnalysisSchemaVersion : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::StorageClassAnalysisSchemaVersion** StaticGet_V_1()
		{
			return (::Amazon::S3::StorageClassAnalysisSchemaVersion**)Il2CppClass::FromTypeDefinitionIndex(StorageClassAnalysisSchemaVersion_TypeDefinitionIndex)->GetStaticField(0x3700, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::StorageClassAnalysisSchemaVersion* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::StorageClassAnalysisSchemaVersion*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::StorageClassAnalysisSchemaVersion* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::StorageClassAnalysisSchemaVersion*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_STORAGECLASSANALYSISSCHEMAVERSION_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}

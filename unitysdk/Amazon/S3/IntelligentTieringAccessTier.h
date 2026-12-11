#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_INTELLIGENTTIERINGACCESSTIER_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7142D0)
#define AMAZON_S3_INTELLIGENTTIERINGACCESSTIER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD714230)
#define AMAZON_S3_INTELLIGENTTIERINGACCESSTIER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD714330)
#define AMAZON_S3_INTELLIGENTTIERINGACCESSTIER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7141D0)

namespace Amazon::S3
{
	inline static constexpr unsigned int IntelligentTieringAccessTier_TypeDefinitionIndex = 53366;

	class IntelligentTieringAccessTier : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::IntelligentTieringAccessTier** StaticGet_DEEP_ARCHIVE_ACCESS()
		{
			return (::Amazon::S3::IntelligentTieringAccessTier**)Il2CppClass::FromTypeDefinitionIndex(IntelligentTieringAccessTier_TypeDefinitionIndex)->GetStaticField(0x3B50, 2);
		}
		static ::Amazon::S3::IntelligentTieringAccessTier** StaticGet_ARCHIVE_ACCESS()
		{
			return (::Amazon::S3::IntelligentTieringAccessTier**)Il2CppClass::FromTypeDefinitionIndex(IntelligentTieringAccessTier_TypeDefinitionIndex)->GetStaticField(0x3B58, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGACCESSTIER__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGACCESSTIER__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::IntelligentTieringAccessTier* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::IntelligentTieringAccessTier*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGACCESSTIER_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::IntelligentTieringAccessTier* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::IntelligentTieringAccessTier*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGACCESSTIER_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}

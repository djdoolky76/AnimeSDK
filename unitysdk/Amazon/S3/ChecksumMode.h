#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_CHECKSUMMODE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD75CD60)
#define AMAZON_S3_CHECKSUMMODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD75CDC0)
#define AMAZON_S3_CHECKSUMMODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD75CC70)
#define AMAZON_S3_CHECKSUMMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD75CD00)

namespace Amazon::S3
{
	inline static constexpr unsigned int ChecksumMode_TypeDefinitionIndex = 53545;

	class ChecksumMode : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ChecksumMode** StaticGet_ENABLED()
		{
			return (::Amazon::S3::ChecksumMode**)Il2CppClass::FromTypeDefinitionIndex(ChecksumMode_TypeDefinitionIndex)->GetStaticField(0x3A20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMMODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMMODE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ChecksumMode* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ChecksumMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMMODE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ChecksumMode* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ChecksumMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMMODE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}

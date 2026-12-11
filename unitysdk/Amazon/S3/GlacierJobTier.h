#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_GLACIERJOBTIER_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7414B0)
#define AMAZON_S3_GLACIERJOBTIER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD741450)
#define AMAZON_S3_GLACIERJOBTIER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD741280)
#define AMAZON_S3_GLACIERJOBTIER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7413F0)

namespace Amazon::S3
{
	inline static constexpr unsigned int GlacierJobTier_TypeDefinitionIndex = 53464;

	class GlacierJobTier : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::GlacierJobTier** StaticGet_Standard()
		{
			return (::Amazon::S3::GlacierJobTier**)Il2CppClass::FromTypeDefinitionIndex(GlacierJobTier_TypeDefinitionIndex)->GetStaticField(0x3B38, 2);
		}
		static ::Amazon::S3::GlacierJobTier** StaticGet_Expedited()
		{
			return (::Amazon::S3::GlacierJobTier**)Il2CppClass::FromTypeDefinitionIndex(GlacierJobTier_TypeDefinitionIndex)->GetStaticField(0x3B40, 2);
		}
		static ::Amazon::S3::GlacierJobTier** StaticGet_Bulk()
		{
			return (::Amazon::S3::GlacierJobTier**)Il2CppClass::FromTypeDefinitionIndex(GlacierJobTier_TypeDefinitionIndex)->GetStaticField(0x3B48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_GLACIERJOBTIER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_GLACIERJOBTIER__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::GlacierJobTier* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::GlacierJobTier*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_GLACIERJOBTIER_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::GlacierJobTier* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::GlacierJobTier*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_GLACIERJOBTIER_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}

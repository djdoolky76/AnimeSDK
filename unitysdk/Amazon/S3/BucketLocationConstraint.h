#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_BUCKETLOCATIONCONSTRAINT_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD773600)
#define AMAZON_S3_BUCKETLOCATIONCONSTRAINT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD774460)
#define AMAZON_S3_BUCKETLOCATIONCONSTRAINT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD773660)
#define AMAZON_S3_BUCKETLOCATIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD7735A0)

namespace Amazon::S3
{
	inline static constexpr unsigned int BucketLocationConstraint_TypeDefinitionIndex = 53622;

	class BucketLocationConstraint : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApSouth2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3908, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_UsWest1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3910, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuSouth1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3918, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_UsWest2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3920, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuWest3()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3928, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_IlCentral1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3930, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_CaWest1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3938, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_CnNorthwest1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3940, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_MeSouth1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3948, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_UsGovEast1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3950, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApNortheast1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3958, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApSoutheast2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3960, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApSoutheast4()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3968, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_MeCentral1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3970, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_CaCentral1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3978, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApSoutheast3()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3980, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_UsEast2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3988, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EU()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3990, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApNortheast3()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3998, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_AfSouth1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39A0, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApEast1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39A8, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuSouth2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39B0, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuWest1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39B8, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApSoutheast1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39C0, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuCentral2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39C8, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApSouth1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39D0, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_SaEast1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39D8, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuNorth1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39E0, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuCentral1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39E8, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApSoutheast5()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39F0, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_UsGovWest1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x39F8, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_ApNortheast2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3A00, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_CnNorth1()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3A08, 2);
		}
		static ::Amazon::S3::BucketLocationConstraint** StaticGet_EuWest2()
		{
			return (::Amazon::S3::BucketLocationConstraint**)Il2CppClass::FromTypeDefinitionIndex(BucketLocationConstraint_TypeDefinitionIndex)->GetStaticField(0x3A10, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETLOCATIONCONSTRAINT__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETLOCATIONCONSTRAINT__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::BucketLocationConstraint* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::BucketLocationConstraint*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETLOCATIONCONSTRAINT_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::BucketLocationConstraint* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::BucketLocationConstraint*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETLOCATIONCONSTRAINT_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}

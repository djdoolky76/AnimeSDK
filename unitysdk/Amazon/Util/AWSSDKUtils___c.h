#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { class AWSSDKUtils_IsSetMethodsCacheKey; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class MethodInfo; }

#define AMAZON_UTIL_AWSSDKUTILS___C__CANONICALIZERESOURCEPATHV2_B__43_0_OFFSET UNITYSDK_OFFSET(0xD66F8C0)
#define AMAZON_UTIL_AWSSDKUTILS___C__CANONICALIZERESOURCEPATH_B__42_0_OFFSET UNITYSDK_OFFSET(0xD66F800)
#define AMAZON_UTIL_AWSSDKUTILS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD66F7B0)
#define AMAZON_UTIL_AWSSDKUTILS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD66F7F0)
#define AMAZON_UTIL_AWSSDKUTILS___C__ISPROPERTYSET_B__119_0_OFFSET UNITYSDK_OFFSET(0xD66FA30)
#define AMAZON_UTIL_AWSSDKUTILS___C__JOINRESOURCEPATHSEGMENTSV2_B__47_0_OFFSET UNITYSDK_OFFSET(0xD66F9A0)
#define AMAZON_UTIL_AWSSDKUTILS___C__JOINRESOURCEPATHSEGMENTS_B__46_1_OFFSET UNITYSDK_OFFSET(0xD66F950)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils___c_TypeDefinitionIndex = 41658;

	class AWSSDKUtils___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__46_1()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils___c_TypeDefinitionIndex)->GetStaticField(0x2E90, 2);
		}
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__42_0()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils___c_TypeDefinitionIndex)->GetStaticField(0x2E98, 2);
		}
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__43_0()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils___c_TypeDefinitionIndex)->GetStaticField(0x2EA0, 2);
		}
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__47_0()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils___c_TypeDefinitionIndex)->GetStaticField(0x2EA8, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Reflection::MethodInfo*>** StaticGet___9__119_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Reflection::MethodInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils___c_TypeDefinitionIndex)->GetStaticField(0x2EB0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils___c_TypeDefinitionIndex)->GetStaticField(0x2EB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__CTOR_OFFSET))(this);
		}

		::System::String* _CanonicalizeResourcePath_b__42_0(::System::String* E8A34EEC7429B6FE)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__CANONICALIZERESOURCEPATH_B__42_0_OFFSET))(this, E8A34EEC7429B6FE);
		}

		::System::String* _CanonicalizeResourcePathV2_b__43_0(::System::String* E8A34EEC7429B6FE)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__CANONICALIZERESOURCEPATHV2_B__43_0_OFFSET))(this, E8A34EEC7429B6FE);
		}

		::System::String* _JoinResourcePathSegments_b__46_1(::System::String* E8A34EEC7429B6FE)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__JOINRESOURCEPATHSEGMENTS_B__46_1_OFFSET))(this, E8A34EEC7429B6FE);
		}

		::System::String* _JoinResourcePathSegmentsV2_b__47_0(::System::String* E8A34EEC7429B6FE)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__JOINRESOURCEPATHSEGMENTSV2_B__47_0_OFFSET))(this, E8A34EEC7429B6FE);
		}

		::System::Reflection::MethodInfo* _IsPropertySet_b__119_0(::Amazon::Util::AWSSDKUtils_IsSetMethodsCacheKey* FCA4B99E91E47FFB)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::Amazon::Util::AWSSDKUtils_IsSetMethodsCacheKey*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__ISPROPERTYSET_B__119_0_OFFSET))(this, FCA4B99E91E47FFB);
		}
	};
}

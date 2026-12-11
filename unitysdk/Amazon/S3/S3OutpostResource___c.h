#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_S3_S3OUTPOSTRESOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD68C780)
#define AMAZON_S3_S3OUTPOSTRESOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD68C7C0)
#define AMAZON_S3_S3OUTPOSTRESOURCE___C__SET_OUTPOSTID_B__5_0_OFFSET UNITYSDK_OFFSET(0xD68C7D0)

namespace Amazon::S3
{
	inline static constexpr unsigned int S3OutpostResource___c_TypeDefinitionIndex = 52984;

	class S3OutpostResource___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(S3OutpostResource___c_TypeDefinitionIndex)->GetStaticField(0x3888, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(S3OutpostResource___c_TypeDefinitionIndex)->GetStaticField(0x3890, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _set_OutpostId_b__5_0(::System::Char EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + AMAZON_S3_S3OUTPOSTRESOURCE___C__SET_OUTPOSTID_B__5_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}

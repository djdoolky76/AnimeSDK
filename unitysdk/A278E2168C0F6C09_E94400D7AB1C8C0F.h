#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define A278E2168C0F6C09_E94400D7AB1C8C0F_BF752DED2FCCAE2C_OFFSET UNITYSDK_OFFSET(0xBE6E8D0)
#define A278E2168C0F6C09_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE6E880)
#define A278E2168C0F6C09_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBE6E8C0)

inline static constexpr unsigned int A278E2168C0F6C09_E94400D7AB1C8C0F_TypeDefinitionIndex = 10938;

class A278E2168C0F6C09_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::UInt64>>** StaticGet_FFA331C36170D392()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::UInt64>>**)Il2CppClass::FromTypeDefinitionIndex(A278E2168C0F6C09_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD290, 2);
	}
	static ::A278E2168C0F6C09_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A278E2168C0F6C09_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A278E2168C0F6C09_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD298, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A278E2168C0F6C09_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 BF752DED2FCCAE2C(::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::UInt64> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::UInt64> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::UInt64>, ::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::UInt64>))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_E94400D7AB1C8C0F_BF752DED2FCCAE2C_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};

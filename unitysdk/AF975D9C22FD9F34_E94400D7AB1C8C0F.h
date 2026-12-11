#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define AF975D9C22FD9F34_E94400D7AB1C8C0F_EAF0393A62FA4E47_OFFSET UNITYSDK_OFFSET(0x8813E60)
#define AF975D9C22FD9F34_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8813E10)
#define AF975D9C22FD9F34_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8813E50)

inline static constexpr unsigned int AF975D9C22FD9F34_E94400D7AB1C8C0F_TypeDefinitionIndex = 19286;

class AF975D9C22FD9F34_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::AF975D9C22FD9F34_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AF975D9C22FD9F34_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AF975D9C22FD9F34_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6808, 2);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>** StaticGet_AA0730BE53F667FA()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>**)Il2CppClass::FromTypeDefinitionIndex(AF975D9C22FD9F34_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6810, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AF975D9C22FD9F34_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF975D9C22FD9F34_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 EAF0393A62FA4E47(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + AF975D9C22FD9F34_E94400D7AB1C8C0F_EAF0393A62FA4E47_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { template <typename T> class Comparison_1; }

#define EDC1C01B073A4B0D_E94400D7AB1C8C0F_B4F8C71BF271F9DB_OFFSET UNITYSDK_OFFSET(0xCA92160)
#define EDC1C01B073A4B0D_E94400D7AB1C8C0F_E531530368B9932F_OFFSET UNITYSDK_OFFSET(0xCA92140)
#define EDC1C01B073A4B0D_E94400D7AB1C8C0F_E8BD82804887DA4A_OFFSET UNITYSDK_OFFSET(0xCA92110)
#define EDC1C01B073A4B0D_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA920C0)
#define EDC1C01B073A4B0D_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCA92100)

inline static constexpr unsigned int EDC1C01B073A4B0D_E94400D7AB1C8C0F_TypeDefinitionIndex = 1566;

class EDC1C01B073A4B0D_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>** StaticGet_EF5FE21F39EDE118()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(EDC1C01B073A4B0D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFF98, 2);
	}
	static ::System::Comparison_1<::System::ValueTuple_3<::System::UInt64, ::System::Single, ::System::Single>>** StaticGet_FADAA88234B3ED2B()
	{
		return (::System::Comparison_1<::System::ValueTuple_3<::System::UInt64, ::System::Single, ::System::Single>>**)Il2CppClass::FromTypeDefinitionIndex(EDC1C01B073A4B0D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFFA0, 2);
	}
	static ::EDC1C01B073A4B0D_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EDC1C01B073A4B0D_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EDC1C01B073A4B0D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFFA8, 2);
	}
	static ::System::Comparison_1<::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::Int32>>** StaticGet_F10B9C6F7FE4F942()
	{
		return (::System::Comparison_1<::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(EDC1C01B073A4B0D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFFB0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 E8BD82804887DA4A(::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::Int32> BF834F5665C88EA2, ::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::Int32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::Int32>, ::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::Int32>))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_E94400D7AB1C8C0F_E8BD82804887DA4A_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Int32 E531530368B9932F(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_E94400D7AB1C8C0F_E531530368B9932F_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Int32 B4F8C71BF271F9DB(::System::ValueTuple_3<::System::UInt64, ::System::Single, ::System::Single> BF834F5665C88EA2, ::System::ValueTuple_3<::System::UInt64, ::System::Single, ::System::Single> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_3<::System::UInt64, ::System::Single, ::System::Single>, ::System::ValueTuple_3<::System::UInt64, ::System::Single, ::System::Single>))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_E94400D7AB1C8C0F_B4F8C71BF271F9DB_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};

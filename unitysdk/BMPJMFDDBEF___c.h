#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CMCHGKJMHBP;
namespace System { template <typename T> class Comparison_1; }

#define BMPJMFDDBEF___C_FOGFKICANFI_OFFSET UNITYSDK_OFFSET(0x153F6DF0)
#define BMPJMFDDBEF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x153F6DA0)
#define BMPJMFDDBEF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x153F6DE0)

inline static constexpr unsigned int BMPJMFDDBEF___c_TypeDefinitionIndex = 88548;

class BMPJMFDDBEF___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32>>** StaticGet___9__8_0()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(BMPJMFDDBEF___c_TypeDefinitionIndex)->GetStaticField(0x32800);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BMPJMFDDBEF___c_TypeDefinitionIndex)->GetStaticField(0x32808);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMPJMFDDBEF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPJMFDDBEF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FOGFKICANFI(::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32> CLNKAKKJGIA, ::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32> NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32>, ::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32>))((::PBYTE)hIl2Cpp + BMPJMFDDBEF___C_FOGFKICANFI_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};

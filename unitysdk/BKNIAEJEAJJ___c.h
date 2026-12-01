#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }

#define BKNIAEJEAJJ___C_IJMJGJGKBKI_OFFSET UNITYSDK_OFFSET(0x11C98B00)
#define BKNIAEJEAJJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11C98AB0)
#define BKNIAEJEAJJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11C98AF0)

inline static constexpr unsigned int BKNIAEJEAJJ___c_TypeDefinitionIndex = 97809;

class BKNIAEJEAJJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BKNIAEJEAJJ___c_TypeDefinitionIndex)->GetStaticField(0x56050);
	}
	static ::System::Comparison_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>** StaticGet___9__5_0()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(BKNIAEJEAJJ___c_TypeDefinitionIndex)->GetStaticField(0x56058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKNIAEJEAJJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNIAEJEAJJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IJMJGJGKBKI(::System::ValueTuple_2<::System::String*, ::System::Int32> PCFDCCAFEGO, ::System::ValueTuple_2<::System::String*, ::System::Int32> MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::String*, ::System::Int32>, ::System::ValueTuple_2<::System::String*, ::System::Int32>))((::PBYTE)hIl2Cpp + BKNIAEJEAJJ___C_IJMJGJGKBKI_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};

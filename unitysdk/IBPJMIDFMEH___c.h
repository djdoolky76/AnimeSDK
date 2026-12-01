#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }

#define IBPJMIDFMEH___C_POOEFGBILFG_OFFSET UNITYSDK_OFFSET(0x15C1AAE0)
#define IBPJMIDFMEH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C1AA90)
#define IBPJMIDFMEH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15C1AAD0)

inline static constexpr unsigned int IBPJMIDFMEH___c_TypeDefinitionIndex = 94303;

class IBPJMIDFMEH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>** StaticGet___9__3_0()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(IBPJMIDFMEH___c_TypeDefinitionIndex)->GetStaticField(0x4B060);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IBPJMIDFMEH___c_TypeDefinitionIndex)->GetStaticField(0x4B068);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBPJMIDFMEH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPJMIDFMEH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 POOEFGBILFG(::System::ValueTuple_2<::System::Int32, ::System::Int32> KMNMBHBFMAD, ::System::ValueTuple_2<::System::Int32, ::System::Int32> EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + IBPJMIDFMEH___C_POOEFGBILFG_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};

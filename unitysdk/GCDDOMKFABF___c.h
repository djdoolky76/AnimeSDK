#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Tuple_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define GCDDOMKFABF___C_PAGKIGAINEL_OFFSET UNITYSDK_OFFSET(0x1682D620)
#define GCDDOMKFABF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1682D5D0)
#define GCDDOMKFABF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1682D610)

inline static constexpr unsigned int GCDDOMKFABF___c_TypeDefinitionIndex = 85730;

class GCDDOMKFABF___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>** StaticGet___9__15_0()
	{
		return (::System::Comparison_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(GCDDOMKFABF___c_TypeDefinitionIndex)->GetStaticField(0x48910);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCDDOMKFABF___c_TypeDefinitionIndex)->GetStaticField(0x48918);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCDDOMKFABF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDDOMKFABF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PAGKIGAINEL(::Foundation::Tuple_2<::System::Int32, ::System::Int32> PCFDCCAFEGO, ::Foundation::Tuple_2<::System::Int32, ::System::Int32> MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::Tuple_2<::System::Int32, ::System::Int32>, ::Foundation::Tuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + GCDDOMKFABF___C_PAGKIGAINEL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};

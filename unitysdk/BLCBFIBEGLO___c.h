#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define BLCBFIBEGLO___C_NAHIIDEJANA_OFFSET UNITYSDK_OFFSET(0x14020A70)
#define BLCBFIBEGLO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14020A20)
#define BLCBFIBEGLO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14020A60)

inline static constexpr unsigned int BLCBFIBEGLO___c_TypeDefinitionIndex = 69574;

class BLCBFIBEGLO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_19()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BLCBFIBEGLO___c_TypeDefinitionIndex)->GetStaticField(0x503D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLCBFIBEGLO___c_TypeDefinitionIndex)->GetStaticField(0x503D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLCBFIBEGLO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBFIBEGLO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NAHIIDEJANA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBFIBEGLO___C_NAHIIDEJANA_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EDCJHJNHFKH___C_ACAGNLBFEBC_OFFSET UNITYSDK_OFFSET(0x14671EF0)
#define EDCJHJNHFKH___C_LHOJMDAGEFH_OFFSET UNITYSDK_OFFSET(0x14671EE0)
#define EDCJHJNHFKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14671E90)
#define EDCJHJNHFKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14671ED0)

inline static constexpr unsigned int EDCJHJNHFKH___c_TypeDefinitionIndex = 84833;

class EDCJHJNHFKH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EDCJHJNHFKH___c_TypeDefinitionIndex)->GetStaticField(0x54CB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EDCJHJNHFKH___c_TypeDefinitionIndex)->GetStaticField(0x54CB8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EDCJHJNHFKH___c_TypeDefinitionIndex)->GetStaticField(0x54CC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDCJHJNHFKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCJHJNHFKH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean LHOJMDAGEFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCJHJNHFKH___C_LHOJMDAGEFH_OFFSET))(this);
	}

	::System::Boolean ACAGNLBFEBC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCJHJNHFKH___C_ACAGNLBFEBC_OFFSET))(this);
	}
};

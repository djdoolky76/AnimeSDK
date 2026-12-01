#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define KCJMIPHIHBM___C_ABMNLBOODOE_OFFSET UNITYSDK_OFFSET(0x10B83FD0)
#define KCJMIPHIHBM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B83F80)
#define KCJMIPHIHBM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10B83FC0)

inline static constexpr unsigned int KCJMIPHIHBM___c_TypeDefinitionIndex = 91144;

class KCJMIPHIHBM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KCJMIPHIHBM___c_TypeDefinitionIndex)->GetStaticField(0x48F40);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__8_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KCJMIPHIHBM___c_TypeDefinitionIndex)->GetStaticField(0x48F48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCJMIPHIHBM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJMIPHIHBM___C__CTOR_OFFSET))(this);
	}

	::System::String* ABMNLBOODOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJMIPHIHBM___C_ABMNLBOODOE_OFFSET))(this);
	}
};

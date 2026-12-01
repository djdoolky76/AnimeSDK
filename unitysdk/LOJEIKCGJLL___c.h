#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LOJEIKCGJLL___C_NEMLEHFEJIJ_OFFSET UNITYSDK_OFFSET(0x15F38020)
#define LOJEIKCGJLL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F37FD0)
#define LOJEIKCGJLL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F38010)

inline static constexpr unsigned int LOJEIKCGJLL___c_TypeDefinitionIndex = 56547;

class LOJEIKCGJLL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LOJEIKCGJLL___c_TypeDefinitionIndex)->GetStaticField(0x4DF10);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__56_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LOJEIKCGJLL___c_TypeDefinitionIndex)->GetStaticField(0x4DF18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOJEIKCGJLL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJEIKCGJLL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NEMLEHFEJIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJEIKCGJLL___C_NEMLEHFEJIJ_OFFSET))(this);
	}
};

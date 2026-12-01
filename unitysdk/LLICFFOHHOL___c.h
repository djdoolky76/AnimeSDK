#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCLMHNEAJEN;
namespace System { template <typename T> class Action_1; }

#define LLICFFOHHOL___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x15F28050)
#define LLICFFOHHOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F28000)
#define LLICFFOHHOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F28040)

inline static constexpr unsigned int LLICFFOHHOL___c_TypeDefinitionIndex = 42815;

class LLICFFOHHOL___c : public ::System::Object
{
public:
	static ::System::Action_1<::LCLMHNEAJEN*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::LCLMHNEAJEN*>**)Il2CppClass::FromTypeDefinitionIndex(LLICFFOHHOL___c_TypeDefinitionIndex)->GetStaticField(0x4DEB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLICFFOHHOL___c_TypeDefinitionIndex)->GetStaticField(0x4DEB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLICFFOHHOL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLICFFOHHOL___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::LCLMHNEAJEN* JKIKPNNLPHN)
	{
		return ((::System::Void(*)(::PVOID, ::LCLMHNEAJEN*))((::PBYTE)hIl2Cpp + LLICFFOHHOL___C_MELIKCBIKPF_OFFSET))(this, JKIKPNNLPHN);
	}
};

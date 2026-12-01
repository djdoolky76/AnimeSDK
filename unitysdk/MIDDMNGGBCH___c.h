#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
namespace System { template <typename T> class Action_1; }

#define MIDDMNGGBCH___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x12312100)
#define MIDDMNGGBCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x123120B0)
#define MIDDMNGGBCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x123120F0)

inline static constexpr unsigned int MIDDMNGGBCH___c_TypeDefinitionIndex = 90230;

class MIDDMNGGBCH___c : public ::System::Object
{
public:
	static ::System::Action_1<::BDAAJLIICMM*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::BDAAJLIICMM*>**)Il2CppClass::FromTypeDefinitionIndex(MIDDMNGGBCH___c_TypeDefinitionIndex)->GetStaticField(0x3EDF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MIDDMNGGBCH___c_TypeDefinitionIndex)->GetStaticField(0x3EDF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIDDMNGGBCH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDDMNGGBCH___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::BDAAJLIICMM* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + MIDDMNGGBCH___C_MELIKCBIKPF_OFFSET))(this, ABDJEACMJNO);
	}
};

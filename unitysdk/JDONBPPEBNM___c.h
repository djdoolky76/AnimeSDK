#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALFHKMNKDBN;
namespace System { template <typename T> class Action_1; }

#define JDONBPPEBNM___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x1A081860)
#define JDONBPPEBNM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A081810)
#define JDONBPPEBNM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A081850)

inline static constexpr unsigned int JDONBPPEBNM___c_TypeDefinitionIndex = 59726;

class JDONBPPEBNM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDONBPPEBNM___c_TypeDefinitionIndex)->GetStaticField(0x4B230);
	}
	static ::System::Action_1<::ALFHKMNKDBN*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::ALFHKMNKDBN*>**)Il2CppClass::FromTypeDefinitionIndex(JDONBPPEBNM___c_TypeDefinitionIndex)->GetStaticField(0x4B238);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDONBPPEBNM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONBPPEBNM___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::ALFHKMNKDBN* GNONAPFFAFA)
	{
		return ((::System::Void(*)(::PVOID, ::ALFHKMNKDBN*))((::PBYTE)hIl2Cpp + JDONBPPEBNM___C_MELIKCBIKPF_OFFSET))(this, GNONAPFFAFA);
	}
};

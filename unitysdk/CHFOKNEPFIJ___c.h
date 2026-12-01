#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
namespace System { template <typename T1, typename T2> class Action_2; }

#define CHFOKNEPFIJ___C_IMCALNBLHBG_OFFSET UNITYSDK_OFFSET(0x184A76C0)
#define CHFOKNEPFIJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x184A7670)
#define CHFOKNEPFIJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x184A76B0)

inline static constexpr unsigned int CHFOKNEPFIJ___c_TypeDefinitionIndex = 51788;

class CHFOKNEPFIJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CHFOKNEPFIJ___c_TypeDefinitionIndex)->GetStaticField(0x32C80);
	}
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__0_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(CHFOKNEPFIJ___c_TypeDefinitionIndex)->GetStaticField(0x32C88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHFOKNEPFIJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFOKNEPFIJ___C__CTOR_OFFSET))(this);
	}

	::System::Void IMCALNBLHBG(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CHFOKNEPFIJ___C_IMCALNBLHBG_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}
};

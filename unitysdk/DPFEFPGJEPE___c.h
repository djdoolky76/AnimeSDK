#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
namespace System { template <typename T1, typename T2> class Action_2; }

#define DPFEFPGJEPE___C_IMCALNBLHBG_OFFSET UNITYSDK_OFFSET(0x15BDBD60)
#define DPFEFPGJEPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BDBD10)
#define DPFEFPGJEPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15BDBD50)

inline static constexpr unsigned int DPFEFPGJEPE___c_TypeDefinitionIndex = 88151;

class DPFEFPGJEPE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DPFEFPGJEPE___c_TypeDefinitionIndex)->GetStaticField(0x4A8F0);
	}
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__0_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(DPFEFPGJEPE___c_TypeDefinitionIndex)->GetStaticField(0x4A8F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPFEFPGJEPE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFEFPGJEPE___C__CTOR_OFFSET))(this);
	}

	::System::Void IMCALNBLHBG(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DPFEFPGJEPE___C_IMCALNBLHBG_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}
};

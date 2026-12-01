#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
namespace System { template <typename T> class Action_1; }

#define GEGAPPIBEKL___C_FGCJBKCOOPM_OFFSET UNITYSDK_OFFSET(0x16832F90)
#define GEGAPPIBEKL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16832F40)
#define GEGAPPIBEKL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16832F80)

inline static constexpr unsigned int GEGAPPIBEKL___c_TypeDefinitionIndex = 45681;

class GEGAPPIBEKL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEGAPPIBEKL___c_TypeDefinitionIndex)->GetStaticField(0x48940);
	}
	static ::System::Action_1<::FELDDGKOCEM*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::FELDDGKOCEM*>**)Il2CppClass::FromTypeDefinitionIndex(GEGAPPIBEKL___c_TypeDefinitionIndex)->GetStaticField(0x48948);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEGAPPIBEKL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGAPPIBEKL___C__CTOR_OFFSET))(this);
	}

	::System::Void FGCJBKCOOPM(::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PVOID, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + GEGAPPIBEKL___C_FGCJBKCOOPM_OFFSET))(this, CDCMDBGNLLH);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCNCPDKKAHG;
namespace System { template <typename T> class Action_1; }

#define PDCABNNMGBD___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x18E4A6B0)
#define PDCABNNMGBD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E4A660)
#define PDCABNNMGBD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E4A6A0)

inline static constexpr unsigned int PDCABNNMGBD___c_TypeDefinitionIndex = 48975;

class PDCABNNMGBD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PDCABNNMGBD___c_TypeDefinitionIndex)->GetStaticField(0x389E0);
	}
	static ::System::Action_1<::LCNCPDKKAHG*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::LCNCPDKKAHG*>**)Il2CppClass::FromTypeDefinitionIndex(PDCABNNMGBD___c_TypeDefinitionIndex)->GetStaticField(0x389E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDCABNNMGBD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCABNNMGBD___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::LCNCPDKKAHG* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::LCNCPDKKAHG*))((::PBYTE)hIl2Cpp + PDCABNNMGBD___C_KFMMDMOFKGK_OFFSET))(this, MDGNKOIMIDJ);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonsterSpecialIdleConfig; }
namespace System { template <typename T> class Func_1; }

#define HGJJEOOIANO___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14624A30)
#define HGJJEOOIANO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146249E0)
#define HGJJEOOIANO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14624A20)

inline static constexpr unsigned int HGJJEOOIANO___c_TypeDefinitionIndex = 70808;

class HGJJEOOIANO___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::MonsterSpecialIdleConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::MonsterSpecialIdleConfig*>**)Il2CppClass::FromTypeDefinitionIndex(HGJJEOOIANO___c_TypeDefinitionIndex)->GetStaticField(0x4F3C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGJJEOOIANO___c_TypeDefinitionIndex)->GetStaticField(0x4F3C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGJJEOOIANO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJJEOOIANO___C__CTOR_OFFSET))(this);
	}

	::MoleMole::MonsterSpecialIdleConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::MonsterSpecialIdleConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJJEOOIANO___C_IMIGBAIBALI_OFFSET))(this);
	}
};

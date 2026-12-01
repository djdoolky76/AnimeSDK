#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define EDIFFCKAFAD___C_HLKLJBHIDHO_OFFSET UNITYSDK_OFFSET(0x14448290)
#define EDIFFCKAFAD___C_HLLJLILNGGP_OFFSET UNITYSDK_OFFSET(0x14448220)
#define EDIFFCKAFAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144481D0)
#define EDIFFCKAFAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14448210)

inline static constexpr unsigned int EDIFFCKAFAD___c_TypeDefinitionIndex = 77184;

class EDIFFCKAFAD___c : public ::System::Object
{
public:
	static ::System::Func_1<::CLLNGBLDAAB>** StaticGet___9__33_0()
	{
		return (::System::Func_1<::CLLNGBLDAAB>**)Il2CppClass::FromTypeDefinitionIndex(EDIFFCKAFAD___c_TypeDefinitionIndex)->GetStaticField(0x332D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EDIFFCKAFAD___c_TypeDefinitionIndex)->GetStaticField(0x332D8);
	}
	static ::System::Func_2<::MoleMole::Battle::Entity*, ::CLLNGBLDAAB>** StaticGet___9__33_1()
	{
		return (::System::Func_2<::MoleMole::Battle::Entity*, ::CLLNGBLDAAB>**)Il2CppClass::FromTypeDefinitionIndex(EDIFFCKAFAD___c_TypeDefinitionIndex)->GetStaticField(0x332E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDIFFCKAFAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIFFCKAFAD___C__CTOR_OFFSET))(this);
	}

	::CLLNGBLDAAB HLLJLILNGGP()
	{
		return ((::CLLNGBLDAAB(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIFFCKAFAD___C_HLLJLILNGGP_OFFSET))(this);
	}

	::CLLNGBLDAAB HLKLJBHIDHO(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::CLLNGBLDAAB(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD___C_HLKLJBHIDHO_OFFSET))(this, MGGDCJKMBEP);
	}
};

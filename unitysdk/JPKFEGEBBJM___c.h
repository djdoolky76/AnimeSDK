#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define JPKFEGEBBJM___C_HDNAAANICOP_OFFSET UNITYSDK_OFFSET(0x182A2690)
#define JPKFEGEBBJM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182A2640)
#define JPKFEGEBBJM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182A2680)

inline static constexpr unsigned int JPKFEGEBBJM___c_TypeDefinitionIndex = 42000;

class JPKFEGEBBJM___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Single>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::MoleMole::Battle::Entity*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JPKFEGEBBJM___c_TypeDefinitionIndex)->GetStaticField(0x3B020);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JPKFEGEBBJM___c_TypeDefinitionIndex)->GetStaticField(0x3B028);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPKFEGEBBJM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKFEGEBBJM___C__CTOR_OFFSET))(this);
	}

	::System::Single HDNAAANICOP(::MoleMole::Battle::Entity* OOFOCBNMLHG)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JPKFEGEBBJM___C_HDNAAANICOP_OFFSET))(this, OOFOCBNMLHG);
	}
};

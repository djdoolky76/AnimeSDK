#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NNEFODDILNM___C_FDMNFJJKCDN_OFFSET UNITYSDK_OFFSET(0x137EB3A0)
#define NNEFODDILNM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137EB350)
#define NNEFODDILNM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x137EB390)

inline static constexpr unsigned int NNEFODDILNM___c_TypeDefinitionIndex = 94563;

class NNEFODDILNM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NNEFODDILNM___c_TypeDefinitionIndex)->GetStaticField(0x4C2C0);
	}
	static ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NNEFODDILNM___c_TypeDefinitionIndex)->GetStaticField(0x4C2C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNEFODDILNM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEFODDILNM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FDMNFJJKCDN(::MoleMole::Battle::Entity* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NNEFODDILNM___C_FDMNFJJKCDN_OFFSET))(this, CLNKAKKJGIA);
	}
};

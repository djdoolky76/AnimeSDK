#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FDAPJHHMEHM___C_MGIGHLMEJJP_OFFSET UNITYSDK_OFFSET(0x1BB07A50)
#define FDAPJHHMEHM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BB07A00)
#define FDAPJHHMEHM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB07A40)

inline static constexpr unsigned int FDAPJHHMEHM___c_TypeDefinitionIndex = 61219;

class FDAPJHHMEHM___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>** StaticGet___9__13_0()
	{
		return (::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FDAPJHHMEHM___c_TypeDefinitionIndex)->GetStaticField(0x3A5D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FDAPJHHMEHM___c_TypeDefinitionIndex)->GetStaticField(0x3A5D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDAPJHHMEHM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPJHHMEHM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MGIGHLMEJJP(::MoleMole::Battle::Entity* OOFOCBNMLHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FDAPJHHMEHM___C_MGIGHLMEJJP_OFFSET))(this, OOFOCBNMLHG);
	}
};

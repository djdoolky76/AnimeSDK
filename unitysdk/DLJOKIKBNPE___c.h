#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define DLJOKIKBNPE___C_HICMKJFJEKP_OFFSET UNITYSDK_OFFSET(0x17C1BEE0)
#define DLJOKIKBNPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C1BE90)
#define DLJOKIKBNPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17C1BED0)

inline static constexpr unsigned int DLJOKIKBNPE___c_TypeDefinitionIndex = 58774;

class DLJOKIKBNPE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DLJOKIKBNPE___c_TypeDefinitionIndex)->GetStaticField(0x3D870);
	}
	static ::System::Action_1<::MoleMole::Battle::Entity*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(DLJOKIKBNPE___c_TypeDefinitionIndex)->GetStaticField(0x3D878);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLJOKIKBNPE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLJOKIKBNPE___C__CTOR_OFFSET))(this);
	}

	::System::Void HICMKJFJEKP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE___C_HICMKJFJEKP_OFFSET))(this, GKLLGGAELNG);
	}
};

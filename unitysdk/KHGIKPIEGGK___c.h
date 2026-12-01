#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define KHGIKPIEGGK___C_DPAHBGFHGDO_OFFSET UNITYSDK_OFFSET(0x14AE28F0)
#define KHGIKPIEGGK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AE28A0)
#define KHGIKPIEGGK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE28E0)

inline static constexpr unsigned int KHGIKPIEGGK___c_TypeDefinitionIndex = 46301;

class KHGIKPIEGGK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KHGIKPIEGGK___c_TypeDefinitionIndex)->GetStaticField(0x41620);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHGIKPIEGGK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGIKPIEGGK___C__CTOR_OFFSET))(this);
	}

	::System::Void DPAHBGFHGDO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KHGIKPIEGGK___C_DPAHBGFHGDO_OFFSET))(this, GKLLGGAELNG);
	}
};

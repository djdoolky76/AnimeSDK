#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FHKNODBGKHH___C_IIJNADJGIDJ_OFFSET UNITYSDK_OFFSET(0x16CB5450)
#define FHKNODBGKHH___C_ILFDKNEIAFB_OFFSET UNITYSDK_OFFSET(0x16CB5440)
#define FHKNODBGKHH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CB53F0)
#define FHKNODBGKHH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB5430)

inline static constexpr unsigned int FHKNODBGKHH___c_TypeDefinitionIndex = 43220;

class FHKNODBGKHH___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::Battle::Entity*, ::System::UInt32>** StaticGet___9__17_0()
	{
		return (::System::Func_2<::MoleMole::Battle::Entity*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FHKNODBGKHH___c_TypeDefinitionIndex)->GetStaticField(0x33530);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHKNODBGKHH___c_TypeDefinitionIndex)->GetStaticField(0x33538);
	}
	static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__17_1()
	{
		return (::System::Func_2<::System::UInt32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FHKNODBGKHH___c_TypeDefinitionIndex)->GetStaticField(0x33540);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHKNODBGKHH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ILFDKNEIAFB(::System::UInt32 NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FHKNODBGKHH___C_ILFDKNEIAFB_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::UInt32 IIJNADJGIDJ(::MoleMole::Battle::Entity* NLIGAOIEMNM)
	{
		return ((::System::UInt32(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FHKNODBGKHH___C_IIJNADJGIDJ_OFFSET))(this, NLIGAOIEMNM);
	}
};

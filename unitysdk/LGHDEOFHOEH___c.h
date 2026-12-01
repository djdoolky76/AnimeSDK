#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define LGHDEOFHOEH___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x12657D60)
#define LGHDEOFHOEH___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x12658000)
#define LGHDEOFHOEH___C_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x12657DA0)
#define LGHDEOFHOEH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12657D10)
#define LGHDEOFHOEH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12657D50)

inline static constexpr unsigned int LGHDEOFHOEH___c_TypeDefinitionIndex = 77820;

class LGHDEOFHOEH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__0_0()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(LGHDEOFHOEH___c_TypeDefinitionIndex)->GetStaticField(0x55AA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LGHDEOFHOEH___c_TypeDefinitionIndex)->GetStaticField(0x55AA8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LGHDEOFHOEH___c_TypeDefinitionIndex)->GetStaticField(0x55AB0);
	}
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(LGHDEOFHOEH___c_TypeDefinitionIndex)->GetStaticField(0x55AB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGHDEOFHOEH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHDEOFHOEH___C__CTOR_OFFSET))(this);
	}

	::System::String* FKBCOFPOGBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHDEOFHOEH___C_FKBCOFPOGBF_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* OAKICGDCADO()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHDEOFHOEH___C_OAKICGDCADO_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* NFBOBLPKNAB()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHDEOFHOEH___C_NFBOBLPKNAB_OFFSET))(this);
	}
};

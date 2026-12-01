#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigViewObjectTraitBase; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GPCDDNNMINK___C_EHFJHLANPFL_OFFSET UNITYSDK_OFFSET(0x11729690)
#define GPCDDNNMINK___C_IFEIIKKEKNH_OFFSET UNITYSDK_OFFSET(0x11729640)
#define GPCDDNNMINK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x117295F0)
#define GPCDDNNMINK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11729630)

inline static constexpr unsigned int GPCDDNNMINK___c_TypeDefinitionIndex = 57084;

class GPCDDNNMINK___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::Config::ConfigViewObjectTraitBase*, ::System::Boolean>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::MoleMole::Config::ConfigViewObjectTraitBase*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GPCDDNNMINK___c_TypeDefinitionIndex)->GetStaticField(0x4DAF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPCDDNNMINK___c_TypeDefinitionIndex)->GetStaticField(0x4DAF8);
	}
	static ::System::Func_2<::MoleMole::Config::ConfigViewObjectTraitBase*, ::System::Boolean>** StaticGet___9__14_1()
	{
		return (::System::Func_2<::MoleMole::Config::ConfigViewObjectTraitBase*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GPCDDNNMINK___c_TypeDefinitionIndex)->GetStaticField(0x4DB00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPCDDNNMINK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCDDNNMINK___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IFEIIKKEKNH(::MoleMole::Config::ConfigViewObjectTraitBase* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectTraitBase*))((::PBYTE)hIl2Cpp + GPCDDNNMINK___C_IFEIIKKEKNH_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Boolean EHFJHLANPFL(::MoleMole::Config::ConfigViewObjectTraitBase* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectTraitBase*))((::PBYTE)hIl2Cpp + GPCDDNNMINK___C_EHFJHLANPFL_OFFSET))(this, FMFNCMCILOL);
	}
};

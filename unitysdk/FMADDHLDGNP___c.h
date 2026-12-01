#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FMADDHLDGNP___C_FFLJJGGPFHM_OFFSET UNITYSDK_OFFSET(0x1987F100)
#define FMADDHLDGNP___C_LMGJPNIFCCO_OFFSET UNITYSDK_OFFSET(0x1987F110)
#define FMADDHLDGNP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1987F0B0)
#define FMADDHLDGNP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1987F0F0)

inline static constexpr unsigned int FMADDHLDGNP___c_TypeDefinitionIndex = 74120;

class FMADDHLDGNP___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__17_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FMADDHLDGNP___c_TypeDefinitionIndex)->GetStaticField(0x48890);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FMADDHLDGNP___c_TypeDefinitionIndex)->GetStaticField(0x48898);
	}
	static ::System::Action** StaticGet___9__17_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FMADDHLDGNP___c_TypeDefinitionIndex)->GetStaticField(0x488A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMADDHLDGNP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMADDHLDGNP___C__CTOR_OFFSET))(this);
	}

	::System::Void FFLJJGGPFHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMADDHLDGNP___C_FFLJJGGPFHM_OFFSET))(this);
	}

	::System::Void LMGJPNIFCCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMADDHLDGNP___C_LMGJPNIFCCO_OFFSET))(this);
	}
};

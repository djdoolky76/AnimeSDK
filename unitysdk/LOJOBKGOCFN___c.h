#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIYorozuyaMapTipsChildWindowController; }
namespace System { template <typename T> class Comparison_1; }

#define LOJOBKGOCFN___C_CLGKJGMBCDF_OFFSET UNITYSDK_OFFSET(0x16916060)
#define LOJOBKGOCFN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16916010)
#define LOJOBKGOCFN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16916050)

inline static constexpr unsigned int LOJOBKGOCFN___c_TypeDefinitionIndex = 71116;

class LOJOBKGOCFN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LOJOBKGOCFN___c_TypeDefinitionIndex)->GetStaticField(0x41860);
	}
	static ::System::Comparison_1<::MoleMole::UIYorozuyaMapTipsChildWindowController*>** StaticGet___9__4_0()
	{
		return (::System::Comparison_1<::MoleMole::UIYorozuyaMapTipsChildWindowController*>**)Il2CppClass::FromTypeDefinitionIndex(LOJOBKGOCFN___c_TypeDefinitionIndex)->GetStaticField(0x41868);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOJOBKGOCFN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CLGKJGMBCDF(::MoleMole::UIYorozuyaMapTipsChildWindowController* PCFDCCAFEGO, ::MoleMole::UIYorozuyaMapTipsChildWindowController* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIYorozuyaMapTipsChildWindowController*, ::MoleMole::UIYorozuyaMapTipsChildWindowController*))((::PBYTE)hIl2Cpp + LOJOBKGOCFN___C_CLGKJGMBCDF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};

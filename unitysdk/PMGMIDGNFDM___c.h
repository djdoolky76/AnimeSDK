#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define PMGMIDGNFDM___C_BBBPHLCNNFL_OFFSET UNITYSDK_OFFSET(0x13136BD0)
#define PMGMIDGNFDM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13136B80)
#define PMGMIDGNFDM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13136BC0)

inline static constexpr unsigned int PMGMIDGNFDM___c_TypeDefinitionIndex = 79486;

class PMGMIDGNFDM___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PMGMIDGNFDM___c_TypeDefinitionIndex)->GetStaticField(0x40130);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PMGMIDGNFDM___c_TypeDefinitionIndex)->GetStaticField(0x40138);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMGMIDGNFDM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BBBPHLCNNFL(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM___C_BBBPHLCNNFL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};

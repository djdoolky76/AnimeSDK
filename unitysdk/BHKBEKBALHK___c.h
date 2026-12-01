#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BHKBEKBALHK___C_FAJCNOPNBEB_OFFSET UNITYSDK_OFFSET(0x15A82350)
#define BHKBEKBALHK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A82300)
#define BHKBEKBALHK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15A82340)

inline static constexpr unsigned int BHKBEKBALHK___c_TypeDefinitionIndex = 77061;

class BHKBEKBALHK___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__6_0()
	{
		return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK___c_TypeDefinitionIndex)->GetStaticField(0x518F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK___c_TypeDefinitionIndex)->GetStaticField(0x518F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHKBEKBALHK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKBEKBALHK___C__CTOR_OFFSET))(this);
	}

	::System::String* FAJCNOPNBEB(::System::Int32 AGGCFDIKCIF)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHKBEKBALHK___C_FAJCNOPNBEB_OFFSET))(this, AGGCFDIKCIF);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define GPNOBCOLIBO___C_OFFNPCANCGP_OFFSET UNITYSDK_OFFSET(0x13BB1900)
#define GPNOBCOLIBO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BB18B0)
#define GPNOBCOLIBO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB18F0)

inline static constexpr unsigned int GPNOBCOLIBO___c_TypeDefinitionIndex = 90277;

class GPNOBCOLIBO___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__12_3()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPNOBCOLIBO___c_TypeDefinitionIndex)->GetStaticField(0x3DE40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPNOBCOLIBO___c_TypeDefinitionIndex)->GetStaticField(0x3DE48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPNOBCOLIBO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNOBCOLIBO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OFFNPCANCGP(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPNOBCOLIBO___C_OFFNPCANCGP_OFFSET))(this, FNAFPLLBPPB);
	}
};

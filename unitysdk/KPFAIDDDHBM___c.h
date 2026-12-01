#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define KPFAIDDDHBM___C_LMAGLNGLPFA_OFFSET UNITYSDK_OFFSET(0x1974D1D0)
#define KPFAIDDDHBM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1974D180)
#define KPFAIDDDHBM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1974D1C0)

inline static constexpr unsigned int KPFAIDDDHBM___c_TypeDefinitionIndex = 71509;

class KPFAIDDDHBM___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::UInt32, ::System::Int64>** StaticGet___9__5_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(KPFAIDDDHBM___c_TypeDefinitionIndex)->GetStaticField(0x3B210);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KPFAIDDDHBM___c_TypeDefinitionIndex)->GetStaticField(0x3B218);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPFAIDDDHBM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFAIDDDHBM___C__CTOR_OFFSET))(this);
	}

	::System::Int64 LMAGLNGLPFA(::System::UInt32 FMFNCMCILOL)
	{
		return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPFAIDDDHBM___C_LMAGLNGLPFA_OFFSET))(this, FMFNCMCILOL);
	}
};

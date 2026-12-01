#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define DOJCOIIELOF___C_LNAFGEADAGM_OFFSET UNITYSDK_OFFSET(0x144351E0)
#define DOJCOIIELOF___C_NFJLLCNCJJL_OFFSET UNITYSDK_OFFSET(0x144351F0)
#define DOJCOIIELOF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14435190)
#define DOJCOIIELOF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144351D0)

inline static constexpr unsigned int DOJCOIIELOF___c_TypeDefinitionIndex = 67994;

class DOJCOIIELOF___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__51_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DOJCOIIELOF___c_TypeDefinitionIndex)->GetStaticField(0x33210);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DOJCOIIELOF___c_TypeDefinitionIndex)->GetStaticField(0x33218);
	}
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__27_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DOJCOIIELOF___c_TypeDefinitionIndex)->GetStaticField(0x33220);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOJCOIIELOF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean LNAFGEADAGM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOJCOIIELOF___C_LNAFGEADAGM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean NFJLLCNCJJL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOJCOIIELOF___C_NFJLLCNCJJL_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MEJNJGEOOKP___C_CBFIOKHIPJA_OFFSET UNITYSDK_OFFSET(0x14F52100)
#define MEJNJGEOOKP___C_JKKOGHAICLP_OFFSET UNITYSDK_OFFSET(0x14F520F0)
#define MEJNJGEOOKP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F520A0)
#define MEJNJGEOOKP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14F520E0)

inline static constexpr unsigned int MEJNJGEOOKP___c_TypeDefinitionIndex = 87517;

class MEJNJGEOOKP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MEJNJGEOOKP___c_TypeDefinitionIndex)->GetStaticField(0x35180);
	}
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__0_1()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MEJNJGEOOKP___c_TypeDefinitionIndex)->GetStaticField(0x35188);
	}
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MEJNJGEOOKP___c_TypeDefinitionIndex)->GetStaticField(0x35190);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEJNJGEOOKP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNJGEOOKP___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 JKKOGHAICLP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEJNJGEOOKP___C_JKKOGHAICLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CBFIOKHIPJA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEJNJGEOOKP___C_CBFIOKHIPJA_OFFSET))(this, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define FLAKKIJKDNP_LAJBPMPCMNG___C_JLIIGKNAICC_OFFSET UNITYSDK_OFFSET(0x13874800)
#define FLAKKIJKDNP_LAJBPMPCMNG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x138747B0)
#define FLAKKIJKDNP_LAJBPMPCMNG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x138747F0)

inline static constexpr unsigned int FLAKKIJKDNP_LAJBPMPCMNG___c_TypeDefinitionIndex = 74926;

class FLAKKIJKDNP_LAJBPMPCMNG___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__9_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FLAKKIJKDNP_LAJBPMPCMNG___c_TypeDefinitionIndex)->GetStaticField(0x3A680);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FLAKKIJKDNP_LAJBPMPCMNG___c_TypeDefinitionIndex)->GetStaticField(0x3A688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLAKKIJKDNP_LAJBPMPCMNG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKKIJKDNP_LAJBPMPCMNG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JLIIGKNAICC(::System::Int32 JDCFKEBGCAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLAKKIJKDNP_LAJBPMPCMNG___C_JLIIGKNAICC_OFFSET))(this, JDCFKEBGCAD);
	}
};

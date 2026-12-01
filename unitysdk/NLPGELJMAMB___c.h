#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JBDPPEEJHEJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NLPGELJMAMB___C_NAGKDIGKNPG_OFFSET UNITYSDK_OFFSET(0x20CBD410)
#define NLPGELJMAMB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20CBD3C0)
#define NLPGELJMAMB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20CBD400)

inline static constexpr unsigned int NLPGELJMAMB___c_TypeDefinitionIndex = 18753;

class NLPGELJMAMB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NLPGELJMAMB___c_TypeDefinitionIndex)->GetStaticField(0x8420);
	}
	static ::System::Func_2<::JBDPPEEJHEJ*, ::System::Boolean>** StaticGet___9__3_4()
	{
		return (::System::Func_2<::JBDPPEEJHEJ*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NLPGELJMAMB___c_TypeDefinitionIndex)->GetStaticField(0x8428);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLPGELJMAMB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPGELJMAMB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NAGKDIGKNPG(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + NLPGELJMAMB___C_NAGKDIGKNPG_OFFSET))(this, BCEPDKEODDN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GJGJHGDNACA_ODLCFFDBBPF.h"

#define GJGJHGDNACA_AJGKHFDHGKC_OFFSET UNITYSDK_OFFSET(0x1170DCA0)
#define GJGJHGDNACA_BKAGOOEBIGL_OFFSET UNITYSDK_OFFSET(0x1170DB80)
#define GJGJHGDNACA_DLPOLDBBOIM_OFFSET UNITYSDK_OFFSET(0x1170DC50)
#define GJGJHGDNACA_JENELCHDDNN_OFFSET UNITYSDK_OFFSET(0x1170DBD0)

inline static constexpr unsigned int GJGJHGDNACA_TypeDefinitionIndex = 56472;

class GJGJHGDNACA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_LPGIGIIGPLO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GJGJHGDNACA_TypeDefinitionIndex)->GetStaticField(0x14280);
	}
	static ::System::Boolean* StaticGet_MAKMJMGIMIE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GJGJHGDNACA_TypeDefinitionIndex)->GetStaticField(0x14281);
	}

	static ::System::Boolean BKAGOOEBIGL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GJGJHGDNACA_BKAGOOEBIGL_OFFSET))();
	}

	static ::GJGJHGDNACA_ODLCFFDBBPF JENELCHDDNN()
	{
		return ((::GJGJHGDNACA_ODLCFFDBBPF(*)())((::PBYTE)hIl2Cpp + GJGJHGDNACA_JENELCHDDNN_OFFSET))();
	}

	static ::GJGJHGDNACA_ODLCFFDBBPF DLPOLDBBOIM()
	{
		return ((::GJGJHGDNACA_ODLCFFDBBPF(*)())((::PBYTE)hIl2Cpp + GJGJHGDNACA_DLPOLDBBOIM_OFFSET))();
	}

	static ::System::Boolean AJGKHFDHGKC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GJGJHGDNACA_AJGKHFDHGKC_OFFSET))();
	}
};

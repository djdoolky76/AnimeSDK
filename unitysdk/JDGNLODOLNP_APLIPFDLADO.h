#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEECJBBDLOM;
namespace System { class Action; }

#define JDGNLODOLNP_APLIPFDLADO_BBKEEPOIHKD_OFFSET UNITYSDK_OFFSET(0x16254EC0)
#define JDGNLODOLNP_APLIPFDLADO__CTOR_OFFSET UNITYSDK_OFFSET(0x16254EB0)

inline static constexpr unsigned int JDGNLODOLNP_APLIPFDLADO_TypeDefinitionIndex = 57200;

class JDGNLODOLNP_APLIPFDLADO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_APLIPFDLADO__CTOR_OFFSET))(this);
	}

	::System::Void BBKEEPOIHKD(::IEECJBBDLOM* AFBMIAFPONA)
	{
		return ((::System::Void(*)(::PVOID, ::IEECJBBDLOM*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_APLIPFDLADO_BBKEEPOIHKD_OFFSET))(this, AFBMIAFPONA);
	}
};

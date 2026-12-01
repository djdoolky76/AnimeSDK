#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FABNNPHGGEC;
namespace System { class Action; }

#define JDGNLODOLNP_OALDDELMJFI_FKAJEENJJPH_OFFSET UNITYSDK_OFFSET(0x1562F140)
#define JDGNLODOLNP_OALDDELMJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1562F130)

inline static constexpr unsigned int JDGNLODOLNP_OALDDELMJFI_TypeDefinitionIndex = 57195;

class JDGNLODOLNP_OALDDELMJFI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_OALDDELMJFI__CTOR_OFFSET))(this);
	}

	::System::Void FKAJEENJJPH(::FABNNPHGGEC* IBMOJDAEPOM)
	{
		return ((::System::Void(*)(::PVOID, ::FABNNPHGGEC*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_OALDDELMJFI_FKAJEENJJPH_OFFSET))(this, IBMOJDAEPOM);
	}
};

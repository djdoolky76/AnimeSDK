#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfigTextureColor;
namespace System { class Action; }

#define ACODHBAGJOE_GCOEJOFHDHO_ACLFCHEANIH_OFFSET UNITYSDK_OFFSET(0x15AD2300)
#define ACODHBAGJOE_GCOEJOFHDHO__CTOR_OFFSET UNITYSDK_OFFSET(0x15AD22F0)

inline static constexpr unsigned int ACODHBAGJOE_GCOEJOFHDHO_TypeDefinitionIndex = 72110;

class ACODHBAGJOE_GCOEJOFHDHO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACODHBAGJOE_GCOEJOFHDHO__CTOR_OFFSET))(this);
	}

	::System::Void ACLFCHEANIH(::ConfigTextureColor* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigTextureColor*))((::PBYTE)hIl2Cpp + ACODHBAGJOE_GCOEJOFHDHO_ACLFCHEANIH_OFFSET))(this, HBJOMBHDEDL);
	}
};

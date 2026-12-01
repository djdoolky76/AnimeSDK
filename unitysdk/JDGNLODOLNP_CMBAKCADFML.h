#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNEIDJPFAPK;
namespace System { class Action; }

#define JDGNLODOLNP_CMBAKCADFML_IDDJNGNCADK_OFFSET UNITYSDK_OFFSET(0x14D8C2E0)
#define JDGNLODOLNP_CMBAKCADFML__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8C2D0)

inline static constexpr unsigned int JDGNLODOLNP_CMBAKCADFML_TypeDefinitionIndex = 57202;

class JDGNLODOLNP_CMBAKCADFML : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_CMBAKCADFML__CTOR_OFFSET))(this);
	}

	::System::Void IDDJNGNCADK(::NNEIDJPFAPK* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::NNEIDJPFAPK*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_CMBAKCADFML_IDDJNGNCADK_OFFSET))(this, HBJOMBHDEDL);
	}
};

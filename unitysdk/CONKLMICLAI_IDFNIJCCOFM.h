#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CONKLMICLAI_IDFNIJCCOFM_EFMDAIABMGL_OFFSET UNITYSDK_OFFSET(0x19628D40)
#define CONKLMICLAI_IDFNIJCCOFM__CTOR_OFFSET UNITYSDK_OFFSET(0x19628D30)

inline static constexpr unsigned int CONKLMICLAI_IDFNIJCCOFM_TypeDefinitionIndex = 74419;

class CONKLMICLAI_IDFNIJCCOFM : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONKLMICLAI_IDFNIJCCOFM__CTOR_OFFSET))(this);
	}

	::System::Void EFMDAIABMGL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CONKLMICLAI_IDFNIJCCOFM_EFMDAIABMGL_OFFSET))(this, OOFOCBNMLHG);
	}
};

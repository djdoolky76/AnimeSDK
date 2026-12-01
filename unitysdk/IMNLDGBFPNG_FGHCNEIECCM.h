#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IMNLDGBFPNG_FGHCNEIECCM__CTOR_OFFSET UNITYSDK_OFFSET(0x19C15170)

inline static constexpr unsigned int IMNLDGBFPNG_FGHCNEIECCM_TypeDefinitionIndex = 86763;

class IMNLDGBFPNG_FGHCNEIECCM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_FGHCNEIECCM__CTOR_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECDJHIPNNJ.h"

namespace System { class String; }

#define OKNPLOPGIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x159038D0)

inline static constexpr unsigned int OKNPLOPGIAI_TypeDefinitionIndex = 47932;

class OKNPLOPGIAI : public ::HECDJHIPNNJ
{
public:
	::System::String* PBACAAAIPAC; // 0x38
	::System::Int32 GPEBMMMELGL; // 0x40

	::System::Void _ctor(::System::Double HPILIAKKAAI, ::System::Double PBHIBPLEDBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OKNPLOPGIAI__CTOR_OFFSET))(this, HPILIAKKAAI, PBHIBPLEDBO);
	}
};

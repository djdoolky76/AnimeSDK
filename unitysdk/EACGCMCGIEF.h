#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECDJHIPNNJ.h"

namespace System { class String; }

#define EACGCMCGIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15BDC680)

inline static constexpr unsigned int EACGCMCGIEF_TypeDefinitionIndex = 93768;

class EACGCMCGIEF : public ::HECDJHIPNNJ
{
public:
	::System::String* NDDDBAGKDIM; // 0x38
	::System::Int32 GPEBMMMELGL; // 0x40

	::System::Void _ctor(::System::Double HPILIAKKAAI, ::System::Double PBHIBPLEDBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + EACGCMCGIEF__CTOR_OFFSET))(this, HPILIAKKAAI, PBHIBPLEDBO);
	}
};

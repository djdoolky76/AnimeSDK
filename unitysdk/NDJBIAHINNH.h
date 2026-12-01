#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define NDJBIAHINNH__CTOR_OFFSET UNITYSDK_OFFSET(0x15FBB880)

inline static constexpr unsigned int NDJBIAHINNH_TypeDefinitionIndex = 53850;

class NDJBIAHINNH : public ::System::Exception
{
public:
	::System::Void _ctor(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDJBIAHINNH__CTOR_OFFSET))(this, CEJDBPLDPBK);
	}
};

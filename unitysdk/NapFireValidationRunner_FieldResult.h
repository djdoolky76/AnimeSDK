#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NAPFIREVALIDATIONRUNNER_FIELDRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x214EB4A0)

inline static constexpr unsigned int NapFireValidationRunner_FieldResult_TypeDefinitionIndex = 100769;

class NapFireValidationRunner_FieldResult : public ::System::Object
{
public:
	::System::String* mode; // 0x10
	::System::Int32 grid; // 0x18
	::System::Int32 steps; // 0x1C
	::System::Int32 nonzero; // 0x20
	::System::Single maximum; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_FIELDRESULT__CTOR_OFFSET))(this);
	}
};

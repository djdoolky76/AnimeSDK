#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CAFMCINECIP_DCCPELHPILE_OFFSET UNITYSDK_OFFSET(0x177C8360)
#define CAFMCINECIP__CTOR_OFFSET UNITYSDK_OFFSET(0x177C8350)

inline static constexpr unsigned int CAFMCINECIP_TypeDefinitionIndex = 92934;

class CAFMCINECIP : public ::System::Object
{
public:
	::System::String* MIGEJFFOLIJ; // 0x10
	::System::Boolean IFNMCPDOPEI; // 0x18
	::System::Boolean GCKAPNILBCH; // 0x19
	::System::Boolean GKJJKFOFOJL; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFMCINECIP__CTOR_OFFSET))(this);
	}

	::System::Void DCCPELHPILE(::System::Int32 JGHABPBHJLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAFMCINECIP_DCCPELHPILE_OFFSET))(this, JGHABPBHJLL);
	}
};

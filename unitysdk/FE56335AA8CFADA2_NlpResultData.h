#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FE56335AA8CFADA2_NLPRESULTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA724A00)

inline static constexpr unsigned int FE56335AA8CFADA2_NlpResultData_TypeDefinitionIndex = 25905;

class FE56335AA8CFADA2_NlpResultData : public ::System::Object
{
public:
	::System::String* results; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE56335AA8CFADA2_NLPRESULTDATA__CTOR_OFFSET))(this);
	}
};

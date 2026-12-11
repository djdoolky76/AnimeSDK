#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FE56335AA8CFADA2_NlpResultData;
namespace System { class String; }

#define FE56335AA8CFADA2_NLPRESPONSEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA7249F0)

inline static constexpr unsigned int FE56335AA8CFADA2_NlpResponseData_TypeDefinitionIndex = 25904;

class FE56335AA8CFADA2_NlpResponseData : public ::System::Object
{
public:
	::System::String* status; // 0x10
	::FE56335AA8CFADA2_NlpResultData* data; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE56335AA8CFADA2_NLPRESPONSEDATA__CTOR_OFFSET))(this);
	}
};

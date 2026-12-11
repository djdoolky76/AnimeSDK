#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FE56335AA8CFADA2_NLPBODYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA724500)

inline static constexpr unsigned int FE56335AA8CFADA2_NlpBodyData_TypeDefinitionIndex = 25903;

class FE56335AA8CFADA2_NlpBodyData : public ::System::Object
{
public:
	::System::String* content; // 0x10
	::System::Boolean use_prompt; // 0x18
	::System::Boolean detail; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 prompt_id; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE56335AA8CFADA2_NLPBODYDATA__CTOR_OFFSET))(this);
	}
};

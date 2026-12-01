#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BDIDLCMGBJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC6FF0)

inline static constexpr unsigned int BDIDLCMGBJJ_TypeDefinitionIndex = 92017;

class BDIDLCMGBJJ : public ::System::Object
{
public:
	::System::String* ABDGMLOMDFG; // 0x10
	::System::Single FBMODNJHCJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDIDLCMGBJJ__CTOR_OFFSET))(this);
	}
};

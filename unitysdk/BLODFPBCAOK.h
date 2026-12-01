#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BLODFPBCAOK__CTOR_OFFSET UNITYSDK_OFFSET(0x181A96C0)

inline static constexpr unsigned int BLODFPBCAOK_TypeDefinitionIndex = 56925;

class BLODFPBCAOK : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::System::Int32 FCHPBPKCNHO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLODFPBCAOK__CTOR_OFFSET))(this);
	}
};

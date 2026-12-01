#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define PCNNKAEANBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1538A4C0)

inline static constexpr unsigned int PCNNKAEANBG_TypeDefinitionIndex = 52811;

class PCNNKAEANBG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::String* ICBOHPGGFGK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNNKAEANBG__CTOR_OFFSET))(this);
	}
};

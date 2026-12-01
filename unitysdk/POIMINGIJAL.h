#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define POIMINGIJAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0040)

inline static constexpr unsigned int POIMINGIJAL_TypeDefinitionIndex = 87454;

class POIMINGIJAL : public ::System::Object
{
public:
	::System::Action* ABFPDEGIDLA; // 0x10
	::System::Action* DMJNKIAMMBG; // 0x18
	::System::Action* NJBMLBDLJAH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POIMINGIJAL__CTOR_OFFSET))(this);
	}
};

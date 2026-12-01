#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define EHGGCOGJPIG_OMPKKHEINMB_ONLAMDIAIOK_OFFSET UNITYSDK_OFFSET(0x19B84BF0)
#define EHGGCOGJPIG_OMPKKHEINMB__CTOR_OFFSET UNITYSDK_OFFSET(0x19B84BE0)

inline static constexpr unsigned int EHGGCOGJPIG_OMPKKHEINMB_TypeDefinitionIndex = 63097;

class EHGGCOGJPIG_OMPKKHEINMB : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* IANLPOCECKA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGGCOGJPIG_OMPKKHEINMB__CTOR_OFFSET))(this);
	}

	::System::Void ONLAMDIAIOK(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EHGGCOGJPIG_OMPKKHEINMB_ONLAMDIAIOK_OFFSET))(this, MDIDIAOPKEI);
	}
};

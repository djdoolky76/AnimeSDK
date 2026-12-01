#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EMHLHOGOCOO_EKHGIGOFEFO_JKLJPFINBPB_OFFSET UNITYSDK_OFFSET(0x17CFB6E0)
#define EMHLHOGOCOO_EKHGIGOFEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x17CFB6D0)

inline static constexpr unsigned int EMHLHOGOCOO_EKHGIGOFEFO_TypeDefinitionIndex = 52682;

class EMHLHOGOCOO_EKHGIGOFEFO : public ::System::Object
{
public:
	::System::Action* BLFHPLODPIH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_EKHGIGOFEFO__CTOR_OFFSET))(this);
	}

	::System::Void JKLJPFINBPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_EKHGIGOFEFO_JKLJPFINBPB_OFFSET))(this);
	}
};

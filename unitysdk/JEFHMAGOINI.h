#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define JEFHMAGOINI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C24970)

inline static constexpr unsigned int JEFHMAGOINI_TypeDefinitionIndex = 44442;

class JEFHMAGOINI : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* EMKEMCFCNBB; // 0x10
	::System::Boolean HHKJDCOGDNH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFHMAGOINI__CTOR_OFFSET))(this);
	}
};

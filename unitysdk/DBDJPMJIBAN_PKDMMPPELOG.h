#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DBDJPMJIBAN_PKDMMPPELOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5A7D0)

inline static constexpr unsigned int DBDJPMJIBAN_PKDMMPPELOG_TypeDefinitionIndex = 40085;

class DBDJPMJIBAN_PKDMMPPELOG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_PKDMMPPELOG__CTOR_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_CLDOKBHBADK_INFBNIDFOCK_OFFSET UNITYSDK_OFFSET(0x13AD79D0)
#define DBIAGIIAEGD_CLDOKBHBADK__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD79C0)

inline static constexpr unsigned int DBIAGIIAEGD_CLDOKBHBADK_TypeDefinitionIndex = 43921;

class DBIAGIIAEGD_CLDOKBHBADK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_CLDOKBHBADK__CTOR_OFFSET))(this);
	}

	::System::Void INFBNIDFOCK(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_CLDOKBHBADK_INFBNIDFOCK_OFFSET))(this, FNBDDGINFIM);
	}
};

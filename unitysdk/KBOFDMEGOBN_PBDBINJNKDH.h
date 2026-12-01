#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBOFDMEGOBN;
namespace System { class Action; }

#define KBOFDMEGOBN_PBDBINJNKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B40430)

inline static constexpr unsigned int KBOFDMEGOBN_PBDBINJNKDH_TypeDefinitionIndex = 95080;

class KBOFDMEGOBN_PBDBINJNKDH : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::KBOFDMEGOBN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_PBDBINJNKDH__CTOR_OFFSET))(this);
	}
};

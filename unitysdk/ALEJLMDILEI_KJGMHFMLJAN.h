#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ALEJLMDILEI_KJGMHFMLJAN_PGBDDOPGOPA_OFFSET UNITYSDK_OFFSET(0x1370BB40)
#define ALEJLMDILEI_KJGMHFMLJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1370BB30)

inline static constexpr unsigned int ALEJLMDILEI_KJGMHFMLJAN_TypeDefinitionIndex = 50663;

class ALEJLMDILEI_KJGMHFMLJAN : public ::System::Object
{
public:
	::System::Action* KDIGOLHHNFB; // 0x10
	::System::Boolean FCLBGIMJKFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEJLMDILEI_KJGMHFMLJAN__CTOR_OFFSET))(this);
	}

	::System::Void PGBDDOPGOPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEJLMDILEI_KJGMHFMLJAN_PGBDDOPGOPA_OFFSET))(this);
	}
};

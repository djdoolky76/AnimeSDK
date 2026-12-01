#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEDDHCGLIJI;
namespace System { class Action; }

#define LEDDHCGLIJI_BGOBNHGFFEB_NGJMKJDCIDF_OFFSET UNITYSDK_OFFSET(0x1597A2F0)
#define LEDDHCGLIJI_BGOBNHGFFEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1597A2E0)

inline static constexpr unsigned int LEDDHCGLIJI_BGOBNHGFFEB_TypeDefinitionIndex = 82489;

class LEDDHCGLIJI_BGOBNHGFFEB : public ::System::Object
{
public:
	::LEDDHCGLIJI* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BGOBNHGFFEB__CTOR_OFFSET))(this);
	}

	::System::Void NGJMKJDCIDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BGOBNHGFFEB_NGJMKJDCIDF_OFFSET))(this);
	}
};

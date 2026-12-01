#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKJPFJFCJCL;
namespace System { class Action; }

#define DKJPFJFCJCL_OAJFCOKCMFK_JFBOKGDNAEN_OFFSET UNITYSDK_OFFSET(0x1430E270)
#define DKJPFJFCJCL_OAJFCOKCMFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1430D590)

inline static constexpr unsigned int DKJPFJFCJCL_OAJFCOKCMFK_TypeDefinitionIndex = 40684;

class DKJPFJFCJCL_OAJFCOKCMFK : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10
	::DKJPFJFCJCL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJPFJFCJCL_OAJFCOKCMFK__CTOR_OFFSET))(this);
	}

	::System::Void JFBOKGDNAEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJPFJFCJCL_OAJFCOKCMFK_JFBOKGDNAEN_OFFSET))(this);
	}
};

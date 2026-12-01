#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

class LLCDNGJDBDO;
namespace System { class Action; }

#define BLPCOKGPNML_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14025FC0)
#define BLPCOKGPNML__CTOR_OFFSET UNITYSDK_OFFSET(0x14025FB0)

inline static constexpr unsigned int BLPCOKGPNML_TypeDefinitionIndex = 63289;

class BLPCOKGPNML : public ::CEHEINEKKAB
{
public:
	::LLCDNGJDBDO* FDLOCGOJADE; // 0x18
	::LLCDNGJDBDO* KDMAECKNJCE; // 0x20

	::System::Void _ctor(::LLCDNGJDBDO* FDLOCGOJADE, ::LLCDNGJDBDO* KDMAECKNJCE)
	{
		return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + BLPCOKGPNML__CTOR_OFFSET))(this, FDLOCGOJADE, KDMAECKNJCE);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BLPCOKGPNML_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};

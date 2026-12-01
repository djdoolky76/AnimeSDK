#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class Match; }

#define PLNOHNELAKD_GDMLGOPKCHB_MIFOHCPDKND_OFFSET UNITYSDK_OFFSET(0x180420E0)
#define PLNOHNELAKD_GDMLGOPKCHB__CTOR_OFFSET UNITYSDK_OFFSET(0x180420D0)

inline static constexpr unsigned int PLNOHNELAKD_GDMLGOPKCHB_TypeDefinitionIndex = 44665;

class PLNOHNELAKD_GDMLGOPKCHB : public ::System::Object
{
public:
	::System::Boolean JPIAPODGCEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNOHNELAKD_GDMLGOPKCHB__CTOR_OFFSET))(this);
	}

	::System::String* MIFOHCPDKND(::System::Text::RegularExpressions::Match* FLECECGLAEC)
	{
		return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + PLNOHNELAKD_GDMLGOPKCHB_MIFOHCPDKND_OFFSET))(this, FLECECGLAEC);
	}
};

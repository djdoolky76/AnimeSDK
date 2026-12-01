#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOIPDMIENJP.h"
#include "unitysdk/MIGAEMJMOOP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JOOMBCNPAII_JCJGMPODPOJ_OFFSET UNITYSDK_OFFSET(0x1792FF70)
#define JOOMBCNPAII_LLGBGEOELPK_OFFSET UNITYSDK_OFFSET(0x1792FE90)
#define JOOMBCNPAII_MANADOJMLEO_OFFSET UNITYSDK_OFFSET(0x1792FC70)
#define JOOMBCNPAII_MMFLANJJLEI_OFFSET UNITYSDK_OFFSET(0x1792FD50)
#define JOOMBCNPAII__CTOR_OFFSET UNITYSDK_OFFSET(0x17930010)

inline static constexpr unsigned int JOOMBCNPAII_TypeDefinitionIndex = 95462;

class JOOMBCNPAII : public ::System::Object
{
public:
	::BOIPDMIENJP LDPEDFIDFKO; // 0x10
	::MIGAEMJMOOP GHPOAFMJLOG; // 0x14
	::System::UInt64 DDHMGNIHFGL; // 0x18
	::System::UInt64 OHIDCKHILCG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOMBCNPAII__CTOR_OFFSET))(this);
	}

	::System::String* MANADOJMLEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOMBCNPAII_MANADOJMLEO_OFFSET))(this);
	}

	::System::String* MMFLANJJLEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOMBCNPAII_MMFLANJJLEI_OFFSET))(this);
	}

	::System::String* LLGBGEOELPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOMBCNPAII_LLGBGEOELPK_OFFSET))(this);
	}

	::System::String* JCJGMPODPOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOMBCNPAII_JCJGMPODPOJ_OFFSET))(this);
	}
};

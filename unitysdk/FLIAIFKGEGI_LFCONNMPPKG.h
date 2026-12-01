#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_JCMEOKJFFOD;
class FNCAJPKKGHO;

#define FLIAIFKGEGI_LFCONNMPPKG_KHCKFOLJAIA_OFFSET UNITYSDK_OFFSET(0x1987EA30)
#define FLIAIFKGEGI_LFCONNMPPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1987EA20)

inline static constexpr unsigned int FLIAIFKGEGI_LFCONNMPPKG_TypeDefinitionIndex = 89698;

class FLIAIFKGEGI_LFCONNMPPKG : public ::System::Object
{
public:
	::FLIAIFKGEGI_JCMEOKJFFOD* JBGHAMLKEOG; // 0x10
	::System::Single ODCKIGLCGHM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_LFCONNMPPKG__CTOR_OFFSET))(this);
	}

	::System::Boolean KHCKFOLJAIA(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_LFCONNMPPKG_KHCKFOLJAIA_OFFSET))(this, MOIMEAFDJHG);
	}
};

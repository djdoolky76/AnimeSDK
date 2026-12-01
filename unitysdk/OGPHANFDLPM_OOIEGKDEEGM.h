#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ODEGKNKCFPE;
class OGPHANFDLPM;

#define OGPHANFDLPM_OOIEGKDEEGM_KHBMOEOMAAH_OFFSET UNITYSDK_OFFSET(0x15DEB420)
#define OGPHANFDLPM_OOIEGKDEEGM__CTOR_OFFSET UNITYSDK_OFFSET(0x15DEB410)

inline static constexpr unsigned int OGPHANFDLPM_OOIEGKDEEGM_TypeDefinitionIndex = 76573;

class OGPHANFDLPM_OOIEGKDEEGM : public ::System::Object
{
public:
	::OGPHANFDLPM* FNBOEMNMCMG; // 0x10
	::ODEGKNKCFPE* HOGGPFHHOHA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_OOIEGKDEEGM__CTOR_OFFSET))(this);
	}

	::System::Void KHBMOEOMAAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_OOIEGKDEEGM_KHBMOEOMAAH_OFFSET))(this);
	}
};

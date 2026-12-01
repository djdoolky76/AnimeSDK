#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKKEMFPJD;
class OOLIKNOJAMF_NEOENOMFMOI;

#define OOLIKNOJAMF_PJDBMEJDNOK_LBKJJAHADDA_OFFSET UNITYSDK_OFFSET(0x15052240)
#define OOLIKNOJAMF_PJDBMEJDNOK__CTOR_OFFSET UNITYSDK_OFFSET(0x15052230)

inline static constexpr unsigned int OOLIKNOJAMF_PJDBMEJDNOK_TypeDefinitionIndex = 76028;

class OOLIKNOJAMF_PJDBMEJDNOK : public ::System::Object
{
public:
	::JCDKKEMFPJD* JFEOLDFCHJA; // 0x10
	::OOLIKNOJAMF_NEOENOMFMOI* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_PJDBMEJDNOK__CTOR_OFFSET))(this);
	}

	::System::Void LBKJJAHADDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_PJDBMEJDNOK_LBKJJAHADDA_OFFSET))(this);
	}
};

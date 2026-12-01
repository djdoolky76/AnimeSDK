#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;

#define BOFLAANOMGI_EDIFCGKELDG_OFFSET UNITYSDK_OFFSET(0x11506970)
#define BOFLAANOMGI_LCADHLHHMCD_OFFSET UNITYSDK_OFFSET(0x115068F0)
#define BOFLAANOMGI_LLIKFGLFOLJ_OFFSET UNITYSDK_OFFSET(0x11506930)
#define BOFLAANOMGI__CTOR_OFFSET UNITYSDK_OFFSET(0x115069B0)

inline static constexpr unsigned int BOFLAANOMGI_TypeDefinitionIndex = 70811;

class BOFLAANOMGI : public ::System::Object
{
public:
	::EHKAKHCIPKA* EHCLJOPEKGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFLAANOMGI__CTOR_OFFSET))(this);
	}

	::System::Void LCADHLHHMCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFLAANOMGI_LCADHLHHMCD_OFFSET))(this);
	}

	::System::Void LLIKFGLFOLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFLAANOMGI_LLIKFGLFOLJ_OFFSET))(this);
	}

	::System::Void EDIFCGKELDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFLAANOMGI_EDIFCGKELDG_OFFSET))(this);
	}
};

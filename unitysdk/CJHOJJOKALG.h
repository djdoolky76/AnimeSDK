#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;

#define CJHOJJOKALG_HHOAEIPBPAM_OFFSET UNITYSDK_OFFSET(0x184AAA00)
#define CJHOJJOKALG_NCHHPCMMGKH_OFFSET UNITYSDK_OFFSET(0x184AAEF0)
#define CJHOJJOKALG_PGLDGDLNPKD_OFFSET UNITYSDK_OFFSET(0x184AAC00)

inline static constexpr unsigned int CJHOJJOKALG_TypeDefinitionIndex = 94703;

class CJHOJJOKALG : public ::System::Object
{
public:
	static ::System::Boolean HHOAEIPBPAM(::EHKAKHCIPKA* OPNBPKHFEEI)
	{
		return ((::System::Boolean(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + CJHOJJOKALG_HHOAEIPBPAM_OFFSET))(OPNBPKHFEEI);
	}

	static ::System::Void PGLDGDLNPKD(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + CJHOJJOKALG_PGLDGDLNPKD_OFFSET))(FPDFGFEMICH);
	}

	static ::System::Boolean NCHHPCMMGKH(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Boolean(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + CJHOJJOKALG_NCHHPCMMGKH_OFFSET))(FPDFGFEMICH);
	}
};

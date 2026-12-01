#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMJAMNEDNCG_ICBECNKFAJH;

#define EMJAMNEDNCG_ONBECNMDAMG_JBJLNIGFPGF_OFFSET UNITYSDK_OFFSET(0x12F2C140)
#define EMJAMNEDNCG_ONBECNMDAMG_OIAKOLIDFML_OFFSET UNITYSDK_OFFSET(0x12F2BEC0)
#define EMJAMNEDNCG_ONBECNMDAMG__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2BEB0)

inline static constexpr unsigned int EMJAMNEDNCG_ONBECNMDAMG_TypeDefinitionIndex = 58307;

class EMJAMNEDNCG_ONBECNMDAMG : public ::System::Object
{
public:
	::EMJAMNEDNCG_ICBECNKFAJH* JOKIHLJDNPP; // 0x10
	::System::Double HPILIAKKAAI; // 0x18
	::System::Double CPEPAIMGIKF; // 0x20
	::System::Boolean FEJCDDBCFMK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONBECNMDAMG__CTOR_OFFSET))(this);
	}

	::System::Void OIAKOLIDFML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONBECNMDAMG_OIAKOLIDFML_OFFSET))(this);
	}

	::System::Boolean JBJLNIGFPGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONBECNMDAMG_JBJLNIGFPGF_OFFSET))(this);
	}
};

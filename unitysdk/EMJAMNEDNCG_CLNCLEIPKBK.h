#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMJAMNEDNCG_CLNCLEIPKBK_ELFKPELOJKH_OFFSET UNITYSDK_OFFSET(0x1621CE70)
#define EMJAMNEDNCG_CLNCLEIPKBK_HCPPJJCKKNJ_OFFSET UNITYSDK_OFFSET(0x1621CEE0)
#define EMJAMNEDNCG_CLNCLEIPKBK_KCMADGNIHIM_OFFSET UNITYSDK_OFFSET(0x1621CE30)
#define EMJAMNEDNCG_CLNCLEIPKBK_OFGBINFIFIJ_OFFSET UNITYSDK_OFFSET(0x1621CEB0)
#define EMJAMNEDNCG_CLNCLEIPKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1621CE20)

inline static constexpr unsigned int EMJAMNEDNCG_CLNCLEIPKBK_TypeDefinitionIndex = 58305;

class EMJAMNEDNCG_CLNCLEIPKBK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Double>* CEPODHHABLE; // 0x10
	::System::Double NKNAPPANALD; // 0x18
	::System::Int32 APABHLOKPEI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_CLNCLEIPKBK__CTOR_OFFSET))(this);
	}

	::System::Void KCMADGNIHIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_CLNCLEIPKBK_KCMADGNIHIM_OFFSET))(this);
	}

	::System::Void ELFKPELOJKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_CLNCLEIPKBK_ELFKPELOJKH_OFFSET))(this);
	}

	::System::Void OFGBINFIFIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_CLNCLEIPKBK_OFGBINFIFIJ_OFFSET))(this);
	}

	::System::Void HCPPJJCKKNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_CLNCLEIPKBK_HCPPJJCKKNJ_OFFSET))(this);
	}
};

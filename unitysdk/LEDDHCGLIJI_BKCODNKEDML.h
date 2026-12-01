#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEDDHCGLIJI;
namespace System { class Action; }

#define LEDDHCGLIJI_BKCODNKEDML_FDFCOHPEAEA_OFFSET UNITYSDK_OFFSET(0x1A7155E0)
#define LEDDHCGLIJI_BKCODNKEDML_MBMJFFALOPD_OFFSET UNITYSDK_OFFSET(0x1A715540)
#define LEDDHCGLIJI_BKCODNKEDML_NOFEFCIOFEI_OFFSET UNITYSDK_OFFSET(0x1A715390)
#define LEDDHCGLIJI_BKCODNKEDML__CTOR_OFFSET UNITYSDK_OFFSET(0x1A715380)

inline static constexpr unsigned int LEDDHCGLIJI_BKCODNKEDML_TypeDefinitionIndex = 82488;

class LEDDHCGLIJI_BKCODNKEDML : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::LEDDHCGLIJI* FNBOEMNMCMG; // 0x18
	::System::Action* GDOGEABLGGD; // 0x20
	::System::Action* FBOBPCBMJCP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BKCODNKEDML__CTOR_OFFSET))(this);
	}

	::System::Void NOFEFCIOFEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BKCODNKEDML_NOFEFCIOFEI_OFFSET))(this);
	}

	::System::Void MBMJFFALOPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BKCODNKEDML_MBMJFFALOPD_OFFSET))(this);
	}

	::System::Void FDFCOHPEAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BKCODNKEDML_FDFCOHPEAEA_OFFSET))(this);
	}
};

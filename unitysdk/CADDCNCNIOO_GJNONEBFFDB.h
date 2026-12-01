#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define CADDCNCNIOO_GJNONEBFFDB_EEBEKNJNPAD_OFFSET UNITYSDK_OFFSET(0x14034800)
#define CADDCNCNIOO_GJNONEBFFDB_HCFLNJFODIB_OFFSET UNITYSDK_OFFSET(0x14034900)
#define CADDCNCNIOO_GJNONEBFFDB_HPLCAKAAOOB_OFFSET UNITYSDK_OFFSET(0x14034A60)
#define CADDCNCNIOO_GJNONEBFFDB__CTOR_OFFSET UNITYSDK_OFFSET(0x140347F0)

inline static constexpr unsigned int CADDCNCNIOO_GJNONEBFFDB_TypeDefinitionIndex = 96252;

class CADDCNCNIOO_GJNONEBFFDB : public ::System::Object
{
public:
	::System::Action_1<::System::Action*>* LCBAAJHJFFP; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::MoleMole::UIControllerContextBase* EAIMHFMLOFN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADDCNCNIOO_GJNONEBFFDB__CTOR_OFFSET))(this);
	}

	::System::Void EEBEKNJNPAD(::CAJPOMFEFDH* IMOAOCGNFHJ)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CADDCNCNIOO_GJNONEBFFDB_EEBEKNJNPAD_OFFSET))(this, IMOAOCGNFHJ);
	}

	::System::Void HCFLNJFODIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADDCNCNIOO_GJNONEBFFDB_HCFLNJFODIB_OFFSET))(this);
	}

	::System::Void HPLCAKAAOOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADDCNCNIOO_GJNONEBFFDB_HPLCAKAAOOB_OFFSET))(this);
	}
};

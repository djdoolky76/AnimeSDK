#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JPOIPMNDDLH;

#define JPOIPMNDDLH_JCHMPMCGKMB_LGIIMBPKOGK_OFFSET UNITYSDK_OFFSET(0x17E4FE00)
#define JPOIPMNDDLH_JCHMPMCGKMB_LOIIFAIDPKL_OFFSET UNITYSDK_OFFSET(0x17E4FC50)
#define JPOIPMNDDLH_JCHMPMCGKMB__CTOR_OFFSET UNITYSDK_OFFSET(0x17E4FC40)

inline static constexpr unsigned int JPOIPMNDDLH_JCHMPMCGKMB_TypeDefinitionIndex = 46871;

class JPOIPMNDDLH_JCHMPMCGKMB : public ::System::Object
{
public:
	::JPOIPMNDDLH* FNBOEMNMCMG; // 0x10
	::System::Single GJCIELDCCAD; // 0x18
	::System::Single HNADDAHLIFJ; // 0x1C
	::System::Int32 NPHJAPIEBOK; // 0x20
	::System::Single JCNPBHNNIJB; // 0x24
	::System::Single ANPKCMOAAFH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_JCHMPMCGKMB__CTOR_OFFSET))(this);
	}

	::System::Void LOIIFAIDPKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_JCHMPMCGKMB_LOIIFAIDPKL_OFFSET))(this);
	}

	::System::Void LGIIMBPKOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_JCHMPMCGKMB_LGIIMBPKOGK_OFFSET))(this);
	}
};

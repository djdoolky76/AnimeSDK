#pragma once
#include "unitysdk/unitysdk.h"

class HALJDHEKNFG;
class KNPBGEHFKBP;

#define ODFOIGCDDEN_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x158F24F0)
#define ODFOIGCDDEN_DBBFMNOIKLE_OFFSET UNITYSDK_OFFSET(0x158F23A0)
#define ODFOIGCDDEN_EKEAIGIJKJO_OFFSET UNITYSDK_OFFSET(0x158F1EE0)
#define ODFOIGCDDEN_KEPFDCCPPFG_OFFSET UNITYSDK_OFFSET(0x158F22E0)
#define ODFOIGCDDEN_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x158F24C0)
#define ODFOIGCDDEN_MNGJOJKFJDM_OFFSET UNITYSDK_OFFSET(0x158F24D0)
#define ODFOIGCDDEN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x158F20F0)
#define ODFOIGCDDEN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x158F1E40)
#define ODFOIGCDDEN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x158F1DF0)
#define ODFOIGCDDEN_PFNIKKPDGKB_OFFSET UNITYSDK_OFFSET(0x158F21E0)
#define ODFOIGCDDEN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x158F24B0)
#define ODFOIGCDDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x158F22A0)

inline static constexpr unsigned int ODFOIGCDDEN_TypeDefinitionIndex = 44453;

class ODFOIGCDDEN
{
public:
	::KNPBGEHFKBP* JHFDEDMDHJH; // 0x28
	::System::Boolean LAJJJKHKEEG; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 NOICEIEJALE; // 0x34
	::System::Int32 LJLHBGJCFCK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_ONDISABLE_OFFSET))(this);
	}

	::System::Void KEPFDCCPPFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_KEPFDCCPPFG_OFFSET))(this);
	}

	::System::Void PFNIKKPDGKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_PFNIKKPDGKB_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Boolean MNGJOJKFJDM(::HALJDHEKNFG* ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALJDHEKNFG*))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_MNGJOJKFJDM_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void DBBFMNOIKLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_DBBFMNOIKLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void EKEAIGIJKJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFOIGCDDEN_EKEAIGIJKJO_OFFSET))(this);
	}
};

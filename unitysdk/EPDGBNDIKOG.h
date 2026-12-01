#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBCCIEHFOKI.h"
#include "unitysdk/CIGJDPHPEIB.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EPDGBNDIKOG_BEGJGHNDBNF_OFFSET UNITYSDK_OFFSET(0x15368A90)
#define EPDGBNDIKOG_BGBGBPLNCHK_OFFSET UNITYSDK_OFFSET(0x15367F10)
#define EPDGBNDIKOG_BOEBPGOBEKP_OFFSET UNITYSDK_OFFSET(0x15368CC0)
#define EPDGBNDIKOG_DAADPPEIAHB_OFFSET UNITYSDK_OFFSET(0x15368620)
#define EPDGBNDIKOG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x153687E0)
#define EPDGBNDIKOG_EMKCIICCGGD_OFFSET UNITYSDK_OFFSET(0x15367D60)
#define EPDGBNDIKOG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x153688E0)
#define EPDGBNDIKOG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x153687D0)
#define EPDGBNDIKOG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15368230)
#define EPDGBNDIKOG_OJGKICNAFIC_OFFSET UNITYSDK_OFFSET(0x153683F0)
#define EPDGBNDIKOG_PIGFBHJDKDI_OFFSET UNITYSDK_OFFSET(0x15368240)
#define EPDGBNDIKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x15367D50)

inline static constexpr unsigned int EPDGBNDIKOG_TypeDefinitionIndex = 12076;

class EPDGBNDIKOG : public ::System::Object
{
public:
	::System::Nullable_1<::CBCCIEHFOKI> GHDEFPOAJGB; // 0x10
	::System::Byte _padding0[0x10];
	::System::Collections::Generic::List_1<::System::String*>* ENGNGHPMBFF; // 0x28
	::System::String* PLBHPOGDPJI; // 0x30
	::System::String* JPCEJKKICDK; // 0x38
	::System::String* PBPJHLPIOAF; // 0x40
	::System::String* MKBOALJNGDB; // 0x48
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x50
	::CIGJDPHPEIB PCKGGOHFLAO; // 0x58
	::System::Nullable_1<::CBCCIEHFOKI> PHOALDLGDIJ; // 0x68
	::System::Byte _padding1[0x10];
	::System::String* FCMPJBHCDFM; // 0x80
	::System::Byte NALJFKDIGOE; // 0x88
	::System::Byte FAENICJPIJI; // 0x89
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x8A
	::System::Byte IBBLKMJBGBE; // 0x8B

	::System::Void _ctor(::CIGJDPHPEIB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIGJDPHPEIB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EPDGBNDIKOG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EMKCIICCGGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_EMKCIICCGGD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* BGBGBPLNCHK()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_BGBGBPLNCHK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PIGFBHJDKDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_PIGFBHJDKDI_OFFSET))(this);
	}

	::CBCCIEHFOKI OJGKICNAFIC()
	{
		return ((::CBCCIEHFOKI(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_OJGKICNAFIC_OFFSET))(this);
	}

	::System::String* DAADPPEIAHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_DAADPPEIAHB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* GCBPCEEKCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_GCBPCEEKCKB_OFFSET))(this);
	}

	::CBCCIEHFOKI BEGJGHNDBNF()
	{
		return ((::CBCCIEHFOKI(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_BEGJGHNDBNF_OFFSET))(this);
	}

	::System::String* BOEBPGOBEKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDGBNDIKOG_BOEBPGOBEKP_OFFSET))(this);
	}
};

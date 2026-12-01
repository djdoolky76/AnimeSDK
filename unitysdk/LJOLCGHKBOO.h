#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPOMMKBDHFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LJOLCGHKBOO_BMANCIPOLLO_OFFSET UNITYSDK_OFFSET(0x17728820)
#define LJOLCGHKBOO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17728A70)
#define LJOLCGHKBOO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x17728580)
#define LJOLCGHKBOO_GKLMBAHGCHA_OFFSET UNITYSDK_OFFSET(0x177286C0)
#define LJOLCGHKBOO_GNKOCDMDLLF_OFFSET UNITYSDK_OFFSET(0x17728960)
#define LJOLCGHKBOO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17728810)
#define LJOLCGHKBOO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17728800)
#define LJOLCGHKBOO_NJCNDBJJCCC_OFFSET UNITYSDK_OFFSET(0x17728470)
#define LJOLCGHKBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x17728460)

inline static constexpr unsigned int LJOLCGHKBOO_TypeDefinitionIndex = 15062;

class LJOLCGHKBOO : public ::System::Object
{
public:
	::System::String* JEDBLMLKEEA; // 0x10
	::JPOMMKBDHFG PCKGGOHFLAO; // 0x18
	::System::String* DNMJFPAKNDP; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MFJMCNEJDGF; // 0x3C
	::System::Int32 OCILPNBPPGP; // 0x40
	::System::Int32 HEPAICOHJGF; // 0x44

	::System::Void _ctor(::JPOMMKBDHFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JPOMMKBDHFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJOLCGHKBOO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NJCNDBJJCCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_NJCNDBJJCCC_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 GKLMBAHGCHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_GKLMBAHGCHA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BMANCIPOLLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_BMANCIPOLLO_OFFSET))(this);
	}

	::System::String* GNKOCDMDLLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_GNKOCDMDLLF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOLCGHKBOO_DJOBENINBLG_OFFSET))(this);
	}
};

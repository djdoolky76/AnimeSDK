#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBBLDPGIHHC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define AMPJJNKHGIB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F75B90)
#define AMPJJNKHGIB_ENCEPBLMOGG_OFFSET UNITYSDK_OFFSET(0x17F75DC0)
#define AMPJJNKHGIB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F76060)
#define AMPJJNKHGIB_ILJJMPKJODM_OFFSET UNITYSDK_OFFSET(0x17F75C80)
#define AMPJJNKHGIB_LDMANCBHPNF_OFFSET UNITYSDK_OFFSET(0x17F75A50)
#define AMPJJNKHGIB_LEDKKGMGADI_OFFSET UNITYSDK_OFFSET(0x17F75910)
#define AMPJJNKHGIB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F761D0)
#define AMPJJNKHGIB_MPBFJGHGPLN_OFFSET UNITYSDK_OFFSET(0x17F76070)
#define AMPJJNKHGIB_PLFNBNBHAHI_OFFSET UNITYSDK_OFFSET(0x17F75F20)
#define AMPJJNKHGIB__CTOR_OFFSET UNITYSDK_OFFSET(0x17F75900)

inline static constexpr unsigned int AMPJJNKHGIB_TypeDefinitionIndex = 17103;

class AMPJJNKHGIB : public ::System::Object
{
public:
	::IBBLDPGIHHC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 ACPEGFHJNJN; // 0x28
	::System::Int32 DFHKPICAKAD; // 0x2C
	::System::Boolean FEJCDDHMKFK; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 CONEKDBICDM; // 0x34
	::System::Byte NALJFKDIGOE; // 0x38
	::System::Boolean FNOCKACIAGG; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte IBBLKMJBGBE; // 0x3B
	::System::Int32 MLDAMGJAKDP; // 0x3C

	::System::Void _ctor(::IBBLDPGIHHC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IBBLDPGIHHC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AMPJJNKHGIB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LEDKKGMGADI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_LEDKKGMGADI_OFFSET))(this);
	}

	::System::Int32 LDMANCBHPNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_LDMANCBHPNF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ILJJMPKJODM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_ILJJMPKJODM_OFFSET))(this);
	}

	::System::Boolean ENCEPBLMOGG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_ENCEPBLMOGG_OFFSET))(this);
	}

	::System::Int32 PLFNBNBHAHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_PLFNBNBHAHI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MPBFJGHGPLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_MPBFJGHGPLN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPJJNKHGIB_LHFANFEPJHL_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFJPDCKOLKK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JEOAAEHGCEM_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x17820710)
#define JEOAAEHGCEM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17820990)
#define JEOAAEHGCEM_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x17820850)
#define JEOAAEHGCEM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17820A90)
#define JEOAAEHGCEM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17820A80)
#define JEOAAEHGCEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17820700)

inline static constexpr unsigned int JEOAAEHGCEM_TypeDefinitionIndex = 15055;

class JEOAAEHGCEM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DFJPDCKOLKK PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 NFIFLGGCEGM; // 0x2C
	::System::Int32 NCGJELLBIPC; // 0x30

	::System::Void _ctor(::DFJPDCKOLKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DFJPDCKOLKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JEOAAEHGCEM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOAAEHGCEM_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOAAEHGCEM_DPGAEDAHBOA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOAAEHGCEM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOAAEHGCEM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JEOAAEHGCEM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

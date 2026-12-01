#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIJDHMHCDAI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AMCFMCENFEH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1688D570)
#define AMCFMCENFEH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1688D550)
#define AMCFMCENFEH_IPPOLAFENGG_OFFSET UNITYSDK_OFFSET(0x1688D770)
#define AMCFMCENFEH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1688D560)
#define AMCFMCENFEH_OANPHCBBJAD_OFFSET UNITYSDK_OFFSET(0x1688D660)
#define AMCFMCENFEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1688D540)

inline static constexpr unsigned int AMCFMCENFEH_TypeDefinitionIndex = 12053;

class AMCFMCENFEH : public ::System::Object
{
public:
	::OIJDHMHCDAI PCKGGOHFLAO; // 0x10
	::System::String* LCOHIFMPBKP; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* OAOMGCGLGDK; // 0x30
	::System::String* DGFNLAPALKD; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Byte FAENICJPIJI; // 0x46

	::System::Void _ctor(::OIJDHMHCDAI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OIJDHMHCDAI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AMCFMCENFEH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMCFMCENFEH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCFMCENFEH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCFMCENFEH_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* OANPHCBBJAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCFMCENFEH_OANPHCBBJAD_OFFSET))(this);
	}

	::System::String* IPPOLAFENGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCFMCENFEH_IPPOLAFENGG_OFFSET))(this);
	}
};

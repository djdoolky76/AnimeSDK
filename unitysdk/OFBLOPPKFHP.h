#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEOKHFLMLNM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OFBLOPPKFHP_COGKCFGOGFM_OFFSET UNITYSDK_OFFSET(0x1D25E660)
#define OFBLOPPKFHP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D25EA20)
#define OFBLOPPKFHP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D25E770)
#define OFBLOPPKFHP_HOGPNICFHPG_OFFSET UNITYSDK_OFFSET(0x1D25E780)
#define OFBLOPPKFHP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D25E650)
#define OFBLOPPKFHP_NFDBCIMLCED_OFFSET UNITYSDK_OFFSET(0x1D25E8E0)
#define OFBLOPPKFHP_OIMKHKCOGON_OFFSET UNITYSDK_OFFSET(0x1D25E540)
#define OFBLOPPKFHP_OLLMIEHNMPO_OFFSET UNITYSDK_OFFSET(0x1D25EB10)
#define OFBLOPPKFHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25E530)

inline static constexpr unsigned int OFBLOPPKFHP_TypeDefinitionIndex = 15698;

class OFBLOPPKFHP : public ::System::Object
{
public:
	::System::String* IMMKLCEOOEF; // 0x10
	::System::String* EBLNNHKKJHF; // 0x18
	::System::String* GCAEOOMPIMC; // 0x20
	::OEOKHFLMLNM PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* BEEHGHPODJF; // 0x40
	::System::Int32 BNMDBAIPEBM; // 0x48
	::System::Byte FAENICJPIJI; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4D
	::System::Byte IBBLKMJBGBE; // 0x4E
	::System::Boolean PIIOBMAMLJD; // 0x4F

	::System::Void _ctor(::OEOKHFLMLNM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OEOKHFLMLNM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OFBLOPPKFHP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* OIMKHKCOGON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_OIMKHKCOGON_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* COGKCFGOGFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_COGKCFGOGFM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HOGPNICFHPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_HOGPNICFHPG_OFFSET))(this);
	}

	::System::Int32 NFDBCIMLCED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_NFDBCIMLCED_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* OLLMIEHNMPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBLOPPKFHP_OLLMIEHNMPO_OFFSET))(this);
	}
};

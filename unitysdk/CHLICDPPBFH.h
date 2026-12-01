#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJOCCAPIAMP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHLICDPPBFH_CFHMKPPBIHH_OFFSET UNITYSDK_OFFSET(0x18602F30)
#define CHLICDPPBFH_DGNDPPLGEIA_OFFSET UNITYSDK_OFFSET(0x18603040)
#define CHLICDPPBFH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x186032D0)
#define CHLICDPPBFH_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x18603180)
#define CHLICDPPBFH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x186033C0)
#define CHLICDPPBFH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x186032C0)
#define CHLICDPPBFH_HLJEAGFKEKK_OFFSET UNITYSDK_OFFSET(0x18603500)
#define CHLICDPPBFH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x186037D0)
#define CHLICDPPBFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18602F20)

inline static constexpr unsigned int CHLICDPPBFH_TypeDefinitionIndex = 16590;

class CHLICDPPBFH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* FMNFELJEHNJ; // 0x18
	::OJOCCAPIAMP PCKGGOHFLAO; // 0x20
	::System::String* KBLDNAHHNIL; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 PHIHANCODOK; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 HADIMMDOBIK; // 0x44

	::System::Void _ctor(::OJOCCAPIAMP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OJOCCAPIAMP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CHLICDPPBFH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CFHMKPPBIHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLICDPPBFH_CFHMKPPBIHH_OFFSET))(this);
	}

	::System::Int32 DGNDPPLGEIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLICDPPBFH_DGNDPPLGEIA_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLICDPPBFH_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHLICDPPBFH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLICDPPBFH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLICDPPBFH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HLJEAGFKEKK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLICDPPBFH_HLJEAGFKEKK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLICDPPBFH_LHFANFEPJHL_OFFSET))(this);
	}
};

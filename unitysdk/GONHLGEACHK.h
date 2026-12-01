#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBOBDJALOPL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GONHLGEACHK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188EEC60)
#define GONHLGEACHK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188EED50)
#define GONHLGEACHK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188EEC50)
#define GONHLGEACHK_MJJBEBCDAIF_OFFSET UNITYSDK_OFFSET(0x188EE6B0)
#define GONHLGEACHK_MNFKBBFLBFE_OFFSET UNITYSDK_OFFSET(0x188EE570)
#define GONHLGEACHK_NMMMDEAODPB_OFFSET UNITYSDK_OFFSET(0x188EE980)
#define GONHLGEACHK__CTOR_OFFSET UNITYSDK_OFFSET(0x188EE560)

inline static constexpr unsigned int GONHLGEACHK_TypeDefinitionIndex = 9368;

class GONHLGEACHK : public ::System::Object
{
public:
	::OBOBDJALOPL PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* MCDCPEPGBAG; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* EDGNIOEFHCA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MICCMLJEKAM; // 0x3C

	::System::Void _ctor(::OBOBDJALOPL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBOBDJALOPL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GONHLGEACHK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MNFKBBFLBFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONHLGEACHK_MNFKBBFLBFE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MJJBEBCDAIF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GONHLGEACHK_MJJBEBCDAIF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NMMMDEAODPB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GONHLGEACHK_NMMMDEAODPB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GONHLGEACHK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONHLGEACHK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GONHLGEACHK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

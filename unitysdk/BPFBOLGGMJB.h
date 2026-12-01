#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMCCJGDOGGN.h"

class FEFNEDMDEKD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPFBOLGGMJB_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x1E5C3A60)
#define BPFBOLGGMJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E5C3940)
#define BPFBOLGGMJB_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x1E5C3200)
#define BPFBOLGGMJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E5C3140)
#define BPFBOLGGMJB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1E5C39D0)
#define BPFBOLGGMJB_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1E5C34E0)
#define BPFBOLGGMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C3930)

inline static constexpr unsigned int BPFBOLGGMJB_TypeDefinitionIndex = 97255;

class BPFBOLGGMJB : public ::PMCCJGDOGGN
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ENMOHGGJAKM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPFBOLGGMJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPFBOLGGMJB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + BPFBOLGGMJB_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPFBOLGGMJB_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPFBOLGGMJB_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPFBOLGGMJB_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + BPFBOLGGMJB_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}
};

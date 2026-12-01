#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HIFDCHLKNPF_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x15BF4350)
#define HIFDCHLKNPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BF4470)
#define HIFDCHLKNPF_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x15BF3B10)
#define HIFDCHLKNPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BF3980)
#define HIFDCHLKNPF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15BF43E0)
#define HIFDCHLKNPF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x15BF4140)
#define HIFDCHLKNPF__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF4280)

inline static constexpr unsigned int HIFDCHLKNPF_TypeDefinitionIndex = 78354;

class HIFDCHLKNPF : public ::GPPFIDGEEIJ
{
public:
	::System::Collections::Generic::List_1<::BOJAPGEJOHM>* PLFJGLOBPDH; // 0x60
	::System::Collections::Generic::List_1<::BOJAPGEJOHM>* LBBJFINNKFB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFDCHLKNPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFDCHLKNPF_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* CDAAIFNAIMO)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + HIFDCHLKNPF_LBBIIDAFMLM_OFFSET))(this, CDAAIFNAIMO);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFDCHLKNPF_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + HIFDCHLKNPF_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFDCHLKNPF_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFDCHLKNPF_HLFIANNEPJE_OFFSET))(this);
	}
};

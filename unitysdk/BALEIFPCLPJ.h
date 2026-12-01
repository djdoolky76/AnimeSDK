#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BALEIFPCLPJ_AEPNPEFAGLC_OFFSET UNITYSDK_OFFSET(0x1CEA48A0)
#define BALEIFPCLPJ_CMPDEKGLMEN_OFFSET UNITYSDK_OFFSET(0x1CEA4810)
#define BALEIFPCLPJ_HNCPOOBIGPO_OFFSET UNITYSDK_OFFSET(0x1CEA4830)
#define BALEIFPCLPJ_KGGFIPODDEL_OFFSET UNITYSDK_OFFSET(0x1CEA4820)
#define BALEIFPCLPJ_LLFCJMIJIFP_OFFSET UNITYSDK_OFFSET(0x1CEA4840)
#define BALEIFPCLPJ_NPNPGBPBLOC_OFFSET UNITYSDK_OFFSET(0x1CEA4800)
#define BALEIFPCLPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA47A0)

inline static constexpr unsigned int BALEIFPCLPJ_TypeDefinitionIndex = 39642;

class BALEIFPCLPJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* _MCMGEFGOBJJ_k__BackingField; // 0x10
	::System::Action* _CJGFIGHBBPI_k__BackingField; // 0x18
	::System::Int32 GPLODOHMNJE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALEIFPCLPJ__CTOR_OFFSET))(this);
	}

	::System::Int32 NPNPGBPBLOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BALEIFPCLPJ_NPNPGBPBLOC_OFFSET))(this);
	}

	::System::Void CMPDEKGLMEN(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BALEIFPCLPJ_CMPDEKGLMEN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KGGFIPODDEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BALEIFPCLPJ_KGGFIPODDEL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HNCPOOBIGPO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BALEIFPCLPJ_HNCPOOBIGPO_OFFSET))(this);
	}

	::System::Void LLFCJMIJIFP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BALEIFPCLPJ_LLFCJMIJIFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action* AEPNPEFAGLC()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + BALEIFPCLPJ_AEPNPEFAGLC_OFFSET))(this);
	}
};

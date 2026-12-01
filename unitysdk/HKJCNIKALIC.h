#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLHLCGFCKDJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HKJCNIKALIC_CFAHFDFOEHK_OFFSET UNITYSDK_OFFSET(0x1742C570)
#define HKJCNIKALIC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1742C460)
#define HKJCNIKALIC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1742C550)
#define HKJCNIKALIC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1742C560)
#define HKJCNIKALIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1742C450)

inline static constexpr unsigned int HKJCNIKALIC_TypeDefinitionIndex = 13130;

class HKJCNIKALIC : public ::System::Object
{
public:
	::MLHLCGFCKDJ PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ALFIDPHFBDN; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::MLHLCGFCKDJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MLHLCGFCKDJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HKJCNIKALIC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCNIKALIC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HKJCNIKALIC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCNIKALIC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CFAHFDFOEHK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCNIKALIC_CFAHFDFOEHK_OFFSET))(this);
	}
};

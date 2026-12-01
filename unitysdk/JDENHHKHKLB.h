#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOMCGBGLMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDENHHKHKLB_BEAJMMOCECG_OFFSET UNITYSDK_OFFSET(0x17C31CF0)
#define JDENHHKHKLB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C31FD0)
#define JDENHHKHKLB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C31FC0)
#define JDENHHKHKLB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C320C0)
#define JDENHHKHKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x17C31CE0)

inline static constexpr unsigned int JDENHHKHKLB_TypeDefinitionIndex = 10921;

class JDENHHKHKLB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* PGCKFFGMNCO; // 0x10
	::CHOMCGBGLMI PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::CHOMCGBGLMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CHOMCGBGLMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JDENHHKHKLB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BEAJMMOCECG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENHHKHKLB_BEAJMMOCECG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDENHHKHKLB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENHHKHKLB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENHHKHKLB_LHFANFEPJHL_OFFSET))(this);
	}
};

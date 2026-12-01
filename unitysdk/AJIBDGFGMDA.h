#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFCCDGLNEAH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJIBDGFGMDA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17954720)
#define AJIBDGFGMDA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17954AF0)
#define AJIBDGFGMDA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17954810)
#define AJIBDGFGMDA_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x17954820)
#define AJIBDGFGMDA__CTOR_OFFSET UNITYSDK_OFFSET(0x17954710)

inline static constexpr unsigned int AJIBDGFGMDA_TypeDefinitionIndex = 11808;

class AJIBDGFGMDA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LKJJEMKKLOF; // 0x18
	::EFCCDGLNEAH PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::EFCCDGLNEAH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EFCCDGLNEAH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AJIBDGFGMDA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIBDGFGMDA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIBDGFGMDA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOGHOMGBNFN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIBDGFGMDA_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AJIBDGFGMDA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKEBBNCOBGH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLIIADKPGKD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0E0330)
#define PLIIADKPGKD_GGHANNHEHCP_OFFSET UNITYSDK_OFFSET(0x1E0E0440)
#define PLIIADKPGKD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0E0420)
#define PLIIADKPGKD_LDNCFDPHCJG_OFFSET UNITYSDK_OFFSET(0x1E0E0550)
#define PLIIADKPGKD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0E0430)
#define PLIIADKPGKD_OJMLBJAHOOE_OFFSET UNITYSDK_OFFSET(0x1E0E0060)
#define PLIIADKPGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E0050)

inline static constexpr unsigned int PLIIADKPGKD_TypeDefinitionIndex = 17572;

class PLIIADKPGKD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CKPBJALPHIK; // 0x18
	::System::String* KFHELPEOJLI; // 0x20
	::DKEBBNCOBGH PCKGGOHFLAO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 AMCCJLGJMMD; // 0x3C

	::System::Void _ctor(::DKEBBNCOBGH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKEBBNCOBGH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PLIIADKPGKD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OJMLBJAHOOE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIIADKPGKD_OJMLBJAHOOE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIIADKPGKD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLIIADKPGKD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIIADKPGKD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GGHANNHEHCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIIADKPGKD_GGHANNHEHCP_OFFSET))(this);
	}

	::System::Int32 LDNCFDPHCJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIIADKPGKD_LDNCFDPHCJG_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOFLIAOKOCG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JNBGJABDMCD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17710D80)
#define JNBGJABDMCD_FIBMCCIFEGJ_OFFSET UNITYSDK_OFFSET(0x17710E80)
#define JNBGJABDMCD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17710C40)
#define JNBGJABDMCD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17710E70)
#define JNBGJABDMCD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17710FC0)
#define JNBGJABDMCD_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x17710B30)
#define JNBGJABDMCD__CTOR_OFFSET UNITYSDK_OFFSET(0x17710B20)

inline static constexpr unsigned int JNBGJABDMCD_TypeDefinitionIndex = 16884;

class JNBGJABDMCD : public ::System::Object
{
public:
	::System::String* FHHGFJKPKLB; // 0x10
	::EOFLIAOKOCG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 EFEEDPEIDAG; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::EOFLIAOKOCG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EOFLIAOKOCG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JNBGJABDMCD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBGJABDMCD_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBGJABDMCD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBGJABDMCD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNBGJABDMCD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FIBMCCIFEGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBGJABDMCD_FIBMCCIFEGJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBGJABDMCD_LHFANFEPJHL_OFFSET))(this);
	}
};

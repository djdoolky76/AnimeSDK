#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLOJIDOKGMK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MLPNIAAOACE_BIIINOIKNBB_OFFSET UNITYSDK_OFFSET(0x17C5F6A0)
#define MLPNIAAOACE_CHGEKIMGDCH_OFFSET UNITYSDK_OFFSET(0x17C5F920)
#define MLPNIAAOACE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C5F830)
#define MLPNIAAOACE_ECKJKOGNKEE_OFFSET UNITYSDK_OFFSET(0x17C5FD40)
#define MLPNIAAOACE_GHPLJCCJDEN_OFFSET UNITYSDK_OFFSET(0x17C5FC00)
#define MLPNIAAOACE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C5F690)
#define MLPNIAAOACE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C5FBF0)
#define MLPNIAAOACE_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x17C5FAB0)
#define MLPNIAAOACE_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x17C5FED0)
#define MLPNIAAOACE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5F680)

inline static constexpr unsigned int MLPNIAAOACE_TypeDefinitionIndex = 12930;

class MLPNIAAOACE : public ::System::Object
{
public:
	::System::String* JAFPPCKDMFD; // 0x10
	::HLOJIDOKGMK PCKGGOHFLAO; // 0x18
	::System::String* EHIHBPGPNJD; // 0x28
	::System::String* DBODIMOKOBB; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* IHBJBKACGFJ; // 0x40
	::System::Int32 HEBLEMLCFME; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x4C
	::System::Byte FAENICJPIJI; // 0x4D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 NJIOIGALGHN; // 0x50

	::System::Void _ctor(::HLOJIDOKGMK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HLOJIDOKGMK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLPNIAAOACE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLPNIAAOACE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BIIINOIKNBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_BIIINOIKNBB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CHGEKIMGDCH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_CHGEKIMGDCH_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GHPLJCCJDEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_GHPLJCCJDEN_OFFSET))(this);
	}

	::System::String* ECKJKOGNKEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_ECKJKOGNKEE_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPNIAAOACE_PFMAFENEIKJ_OFFSET))(this);
	}
};

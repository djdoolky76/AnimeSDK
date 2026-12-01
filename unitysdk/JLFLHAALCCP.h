#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGKGCNNDNIP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JLFLHAALCCP_DDGIJAGNAFK_OFFSET UNITYSDK_OFFSET(0x17445710)
#define JLFLHAALCCP_DDLCPDPIGAA_OFFSET UNITYSDK_OFFSET(0x174454C0)
#define JLFLHAALCCP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17445280)
#define JLFLHAALCCP_FBFMHMJMBFJ_OFFSET UNITYSDK_OFFSET(0x17445160)
#define JLFLHAALCCP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17445270)
#define JLFLHAALCCP_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x17445370)
#define JLFLHAALCCP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174454B0)
#define JLFLHAALCCP_OBAMBANDPJH_OFFSET UNITYSDK_OFFSET(0x174455D0)
#define JLFLHAALCCP__CTOR_OFFSET UNITYSDK_OFFSET(0x17445150)

inline static constexpr unsigned int JLFLHAALCCP_TypeDefinitionIndex = 10119;

class JLFLHAALCCP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* JJIDBGPIPBG; // 0x18
	::System::String* NMDGAJPNPIE; // 0x20
	::GGKGCNNDNIP PCKGGOHFLAO; // 0x28
	::System::String* FIEINEDHADD; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte NALJFKDIGOE; // 0x43
	::System::Int32 MLNGEANLCAP; // 0x44
	::System::Int32 PBICMMMAOPC; // 0x48

	::System::Void _ctor(::GGKGCNNDNIP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GGKGCNNDNIP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JLFLHAALCCP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FBFMHMJMBFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFLHAALCCP_FBFMHMJMBFJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JLFLHAALCCP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFLHAALCCP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFLHAALCCP_HGDBBDDEALM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFLHAALCCP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* DDLCPDPIGAA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFLHAALCCP_DDLCPDPIGAA_OFFSET))(this);
	}

	::System::Int32 OBAMBANDPJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFLHAALCCP_OBAMBANDPJH_OFFSET))(this);
	}

	::System::String* DDGIJAGNAFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFLHAALCCP_DDGIJAGNAFK_OFFSET))(this);
	}
};

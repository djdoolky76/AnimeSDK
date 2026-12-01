#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCAKPLEHGLO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CCBEPMCGMCP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174DDAB0)
#define CCBEPMCGMCP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174DDCC0)
#define CCBEPMCGMCP_IENDJEAEDMB_OFFSET UNITYSDK_OFFSET(0x174DD9A0)
#define CCBEPMCGMCP_IKBKNGFMDDK_OFFSET UNITYSDK_OFFSET(0x174DDBA0)
#define CCBEPMCGMCP_JDNOEMAGNNP_OFFSET UNITYSDK_OFFSET(0x174DD890)
#define CCBEPMCGMCP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174DDCB0)
#define CCBEPMCGMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x174DD880)

inline static constexpr unsigned int CCBEPMCGMCP_TypeDefinitionIndex = 16948;

class CCBEPMCGMCP : public ::System::Object
{
public:
	::System::String* IDJOADJMFOE; // 0x10
	::System::String* JIDCKPLODKE; // 0x18
	::OCAKPLEHGLO PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* PPLOPKKMOBB; // 0x38
	::System::Int32 EEBEOHIKAAM; // 0x40
	::System::Int32 GFOEFFNKFBC; // 0x44
	::System::Byte FAENICJPIJI; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 GNAMMKNPJDM; // 0x4C
	::System::Int32 HJKBOKNCHBH; // 0x50

	::System::Void _ctor(::OCAKPLEHGLO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OCAKPLEHGLO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CCBEPMCGMCP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JDNOEMAGNNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBEPMCGMCP_JDNOEMAGNNP_OFFSET))(this);
	}

	::System::String* IENDJEAEDMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBEPMCGMCP_IENDJEAEDMB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBEPMCGMCP_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* IKBKNGFMDDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBEPMCGMCP_IKBKNGFMDDK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBEPMCGMCP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCBEPMCGMCP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

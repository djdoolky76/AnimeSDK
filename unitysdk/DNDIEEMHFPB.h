#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNPOOJCONOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DNDIEEMHFPB_ABNMLBCFNHP_OFFSET UNITYSDK_OFFSET(0x149E8B50)
#define DNDIEEMHFPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149E8DB0)
#define DNDIEEMHFPB_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x149E8EB0)
#define DNDIEEMHFPB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x149E8A10)
#define DNDIEEMHFPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149E8C90)
#define DNDIEEMHFPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149E8EA0)
#define DNDIEEMHFPB_MHNLCIKLEPG_OFFSET UNITYSDK_OFFSET(0x149E87C0)
#define DNDIEEMHFPB_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x149E8CA0)
#define DNDIEEMHFPB_PFBJFHEOGAI_OFFSET UNITYSDK_OFFSET(0x149E88D0)
#define DNDIEEMHFPB__CTOR_OFFSET UNITYSDK_OFFSET(0x149E87B0)

inline static constexpr unsigned int DNDIEEMHFPB_TypeDefinitionIndex = 15820;

class DNDIEEMHFPB : public ::System::Object
{
public:
	::System::String* BNBNNDOEHFA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::BNPOOJCONOH PCKGGOHFLAO; // 0x20
	::System::String* IGMCFNIELBE; // 0x30
	::System::String* PLFHBALNPIF; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 BJEENBGOGBK; // 0x44
	::System::Int32 OCILPNBPPGP; // 0x48
	::System::Int32 MJOHMMFJCJA; // 0x4C

	::System::Void _ctor(::BNPOOJCONOH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BNPOOJCONOH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DNDIEEMHFPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MHNLCIKLEPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_MHNLCIKLEPG_OFFSET))(this);
	}

	::System::Int32 PFBJFHEOGAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_PFBJFHEOGAI_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 ABNMLBCFNHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_ABNMLBCFNHP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDIEEMHFPB_EINHPFJMCOC_OFFSET))(this);
	}
};

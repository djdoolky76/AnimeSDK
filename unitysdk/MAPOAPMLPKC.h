#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHLHBIOGFJD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MAPOAPMLPKC_AGENJGCBGPC_OFFSET UNITYSDK_OFFSET(0x1AB603F0)
#define MAPOAPMLPKC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB60540)
#define MAPOAPMLPKC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB603E0)
#define MAPOAPMLPKC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB60530)
#define MAPOAPMLPKC_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x1AB60190)
#define MAPOAPMLPKC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1AB602A0)
#define MAPOAPMLPKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB60180)

inline static constexpr unsigned int MAPOAPMLPKC_TypeDefinitionIndex = 13571;

class MAPOAPMLPKC : public ::System::Object
{
public:
	::EHLHBIOGFJD PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* BNBNNDOEHFA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 FIHCJPKCNNH; // 0x34
	::System::Int32 NJIOIGALGHN; // 0x38

	::System::Void _ctor(::EHLHBIOGFJD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EHLHBIOGFJD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MAPOAPMLPKC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPOAPMLPKC_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPOAPMLPKC_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAPOAPMLPKC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AGENJGCBGPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPOAPMLPKC_AGENJGCBGPC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPOAPMLPKC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPOAPMLPKC_DJOBENINBLG_OFFSET))(this);
	}
};

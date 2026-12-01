#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFFCFJACCCG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PILEHICMBBO_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x1BBA43A0)
#define PILEHICMBBO_DDPKEBAJGJA_OFFSET UNITYSDK_OFFSET(0x1BBA4120)
#define PILEHICMBBO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BBA4030)
#define PILEHICMBBO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BBA3AF0)
#define PILEHICMBBO_HMLALFLLOJK_OFFSET UNITYSDK_OFFSET(0x1BBA3DD0)
#define PILEHICMBBO_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x1BBA4260)
#define PILEHICMBBO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BBA4020)
#define PILEHICMBBO_MKOMHNPODGE_OFFSET UNITYSDK_OFFSET(0x1BBA3F10)
#define PILEHICMBBO_NKDLGHGMIJH_OFFSET UNITYSDK_OFFSET(0x1BBA3B00)
#define PILEHICMBBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BBA3AE0)

inline static constexpr unsigned int PILEHICMBBO_TypeDefinitionIndex = 12101;

class PILEHICMBBO : public ::System::Object
{
public:
	::NFFCFJACCCG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* NHNLBHKGDIL; // 0x28
	::System::String* AGLIDGBHLEB; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* OEAFCKOOIAI; // 0x38
	::System::String* BNKHBMGELBM; // 0x40
	::System::Int32 APKJBOABPPH; // 0x48
	::System::Int32 HLAGJPEMABE; // 0x4C
	::System::Int32 LHHELGBHCEM; // 0x50
	::System::Int32 OFEJJIBFABD; // 0x54
	::System::Byte FAENICJPIJI; // 0x58
	::System::Byte IBBLKMJBGBE; // 0x59
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x5A

	::System::Void _ctor(::NFFCFJACCCG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NFFCFJACCCG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PILEHICMBBO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PILEHICMBBO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NKDLGHGMIJH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_NKDLGHGMIJH_OFFSET))(this);
	}

	::System::Int32 HMLALFLLOJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_HMLALFLLOJK_OFFSET))(this);
	}

	::System::String* MKOMHNPODGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_MKOMHNPODGE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DDPKEBAJGJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_DDPKEBAJGJA_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_KINECFOLAID_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILEHICMBBO_APKFONILPGN_OFFSET))(this);
	}
};

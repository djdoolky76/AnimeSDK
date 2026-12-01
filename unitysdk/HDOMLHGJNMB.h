#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPPAHONPEII.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDOMLHGJNMB_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x1494D150)
#define HDOMLHGJNMB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1494D680)
#define HDOMLHGJNMB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1494D560)
#define HDOMLHGJNMB_HJKCBMAKOOJ_OFFSET UNITYSDK_OFFSET(0x1494D290)
#define HDOMLHGJNMB_JABPGCBCJOI_OFFSET UNITYSDK_OFFSET(0x1494D770)
#define HDOMLHGJNMB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1494D140)
#define HDOMLHGJNMB_OBHDLCFPLPG_OFFSET UNITYSDK_OFFSET(0x1494D570)
#define HDOMLHGJNMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1494D130)

inline static constexpr unsigned int HDOMLHGJNMB_TypeDefinitionIndex = 16694;

class HDOMLHGJNMB : public ::System::Object
{
public:
	::System::String* MAMEMBEJCHC; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* LLAKLMLJBLN; // 0x20
	::System::String* OIDHGAJNPLO; // 0x28
	::BPPAHONPEII PCKGGOHFLAO; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* HEOEMNHDOAG; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 GNKAMCDLMPN; // 0x4C
	::System::Int32 KGEAIENMEDN; // 0x50
	::System::Int32 BHGLINJPAID; // 0x54
	::System::Int32 HPCJANMOPGB; // 0x58

	::System::Void _ctor(::BPPAHONPEII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BPPAHONPEII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HDOMLHGJNMB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOMLHGJNMB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOMLHGJNMB_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HJKCBMAKOOJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOMLHGJNMB_HJKCBMAKOOJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDOMLHGJNMB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* OBHDLCFPLPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOMLHGJNMB_OBHDLCFPLPG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOMLHGJNMB_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* JABPGCBCJOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOMLHGJNMB_JABPGCBCJOI_OFFSET))(this);
	}
};

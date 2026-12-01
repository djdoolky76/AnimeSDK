#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPBPNCKIJCD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ELKBJEDKMPG_DCODFKOKGEL_OFFSET UNITYSDK_OFFSET(0x16DDFF40)
#define ELKBJEDKMPG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DE0050)
#define ELKBJEDKMPG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DDFC60)
#define ELKBJEDKMPG_IJGHHNHOOLG_OFFSET UNITYSDK_OFFSET(0x16DE0140)
#define ELKBJEDKMPG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DDFC50)
#define ELKBJEDKMPG_PJFBNNLELBH_OFFSET UNITYSDK_OFFSET(0x16DDFC70)
#define ELKBJEDKMPG__CTOR_OFFSET UNITYSDK_OFFSET(0x16DDFC40)

inline static constexpr unsigned int ELKBJEDKMPG_TypeDefinitionIndex = 15599;

class ELKBJEDKMPG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* MCNAAFEPIGO; // 0x18
	::System::String* EPJEEEOBFAA; // 0x20
	::KPBPNCKIJCD PCKGGOHFLAO; // 0x28
	::System::Int32 PFHFENKEOEA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::KPBPNCKIJCD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPBPNCKIJCD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ELKBJEDKMPG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKBJEDKMPG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELKBJEDKMPG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PJFBNNLELBH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKBJEDKMPG_PJFBNNLELBH_OFFSET))(this);
	}

	::System::String* DCODFKOKGEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKBJEDKMPG_DCODFKOKGEL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKBJEDKMPG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IJGHHNHOOLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKBJEDKMPG_IJGHHNHOOLG_OFFSET))(this);
	}
};

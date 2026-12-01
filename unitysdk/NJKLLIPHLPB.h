#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKKENBLGLBC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJKLLIPHLPB_CLIGJCPKDGF_OFFSET UNITYSDK_OFFSET(0x1E7B38E0)
#define NJKLLIPHLPB_COKEHEINJPN_OFFSET UNITYSDK_OFFSET(0x1E7B34A0)
#define NJKLLIPHLPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7B35D0)
#define NJKLLIPHLPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7B35B0)
#define NJKLLIPHLPB_LECKDHOCIOC_OFFSET UNITYSDK_OFFSET(0x1E7B36C0)
#define NJKLLIPHLPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7B35C0)
#define NJKLLIPHLPB_NBLJBAOAONK_OFFSET UNITYSDK_OFFSET(0x1E7B37D0)
#define NJKLLIPHLPB_PMIFILAKLLM_OFFSET UNITYSDK_OFFSET(0x1E7B3A20)
#define NJKLLIPHLPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B3490)

inline static constexpr unsigned int NJKLLIPHLPB_TypeDefinitionIndex = 11273;

class NJKLLIPHLPB : public ::System::Object
{
public:
	::System::String* HJPJGNOMDOC; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* NJJPMDKJINC; // 0x18
	::System::String* DJNGBELBFMJ; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* BLECAEOHHOM; // 0x30
	::System::String* FFHKDNCBFCJ; // 0x38
	::HKKENBLGLBC PCKGGOHFLAO; // 0x40
	::System::String* ICKLBDPELNH; // 0x50
	::System::String* NEKEAFEDFND; // 0x58
	::System::Byte IBBLKMJBGBE; // 0x60
	::System::Byte FAENICJPIJI; // 0x61
	::System::Byte NALJFKDIGOE; // 0x62
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x63
	::System::Int32 GDNKGIPCIAA; // 0x64
	::System::Int32 OOPCOAKJNFL; // 0x68
	::System::Int32 KGDHGMNIBOM; // 0x6C
	::System::Int32 LENCIFAPNJM; // 0x70

	::System::Void _ctor(::HKKENBLGLBC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HKKENBLGLBC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NJKLLIPHLPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* COKEHEINJPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_COKEHEINJPN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LECKDHOCIOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_LECKDHOCIOC_OFFSET))(this);
	}

	::System::String* NBLJBAOAONK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_NBLJBAOAONK_OFFSET))(this);
	}

	::System::Int32 CLIGJCPKDGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_CLIGJCPKDGF_OFFSET))(this);
	}

	::System::String* PMIFILAKLLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKLLIPHLPB_PMIFILAKLLM_OFFSET))(this);
	}
};

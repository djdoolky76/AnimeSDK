#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/NBMBKDFNBOO.h"
#include "unitysdk/NFKEEOEPAHL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KIAKBBPMJAH.h"

class FAPFDMKBKMI;
class HFJNFBAPCBP;
class HHBJEKMOJMB;
class JHLIMENKNHM;
class MFBAFAFKBNP;
class NPINFAKOAIG;
class PJLHMJHMONI;
namespace MoleMole::Config { class ConfigHollowInteractBase; }
namespace System { class Action; }
namespace System { class String; }

#define FEBCBDPAACC_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x17335C10)
#define FEBCBDPAACC_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x17335800)
#define FEBCBDPAACC_EENGEBAHPKI_OFFSET UNITYSDK_OFFSET(0x17335820)
#define FEBCBDPAACC_GNIDNHDKKHC_OFFSET UNITYSDK_OFFSET(0x173356A0)
#define FEBCBDPAACC_IPIHEMFJFOF_OFFSET UNITYSDK_OFFSET(0x17335810)
#define FEBCBDPAACC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17335640)
#define FEBCBDPAACC_KKNBIEHELMA_OFFSET UNITYSDK_OFFSET(0x173355E0)
#define FEBCBDPAACC_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x17335500)
#define FEBCBDPAACC__CTOR_OFFSET UNITYSDK_OFFSET(0x17335520)

inline static constexpr unsigned int FEBCBDPAACC_TypeDefinitionIndex = 40425;

class FEBCBDPAACC : public ::System::Object
{
public:
	::NPINFAKOAIG* JLLIGOPFIGD; // 0x10
	::MoleMole::Config::ConfigHollowInteractBase* HBJOMBHDEDL; // 0x18
	::System::String* DHHGPBJELCA; // 0x20
	::HFJNFBAPCBP* LANIKGBAPDK; // 0x28
	::HHBJEKMOJMB* EOCNOOJLGPA; // 0x30
	::MFBAFAFKBNP* CDAAIFNAIMO; // 0x38
	::System::Action* DBNFDCHPIIF; // 0x40
	::FAPFDMKBKMI* FLFOFGPGFGN; // 0x48
	::System::Action* KMAJDMNHGGH; // 0x50
	::System::Action* BBEIOEOGGED; // 0x58
	::System::Boolean _KBNHJFFNCGF_k__BackingField; // 0x60
	::System::Boolean AHJNGOMBOMI; // 0x61
	::System::Byte _padding0[0x2];
	::MoleMole::HollowChessboard::HollowCell _CBHKANEBKFN_k__BackingField; // 0x64

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigHollowInteractBase* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigHollowInteractBase*))((::PBYTE)hIl2Cpp + FEBCBDPAACC__CTOR_OFFSET))(this, GJAIDBBKNBF, HBJOMBHDEDL);
	}

	::MoleMole::HollowChessboard::HollowCell PPMOANFPADG()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBCBDPAACC_PPMOANFPADG_OFFSET))(this);
	}

	::System::Int64 KKNBIEHELMA(::System::Single NBEGCDAHBFN, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Int64(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FEBCBDPAACC_KKNBIEHELMA_OFFSET))(this, NBEGCDAHBFN, FBOBPCBMJCP);
	}

	::System::Void KBMCCJFGBFI(::JHLIMENKNHM* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + FEBCBDPAACC_KBMCCJFGBFI_OFFSET))(this, BPCOEFHKJDL);
	}

	::NFKEEOEPAHL GNIDNHDKKHC(::PJLHMJHMONI* GFBDPKKHNEI)
	{
		return ((::NFKEEOEPAHL(*)(::PVOID, ::PJLHMJHMONI*))((::PBYTE)hIl2Cpp + FEBCBDPAACC_GNIDNHDKKHC_OFFSET))(this, GFBDPKKHNEI);
	}

	::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBCBDPAACC_EAMINLKMEHN_OFFSET))(this);
	}

	::System::Boolean IPIHEMFJFOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBCBDPAACC_IPIHEMFJFOF_OFFSET))(this);
	}

	::NBMBKDFNBOO EENGEBAHPKI(::KIAKBBPMJAH DNDEDPBHDOD)
	{
		return ((::NBMBKDFNBOO(*)(::PVOID, ::KIAKBBPMJAH))((::PBYTE)hIl2Cpp + FEBCBDPAACC_EENGEBAHPKI_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBCBDPAACC_CPJFMLCJPNH_OFFSET))(this, HNKPIJBBEMN);
	}
};

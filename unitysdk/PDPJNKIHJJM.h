#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEDELEBLBPH.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/GPMABIDAKJK.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/JGGLKGCDHGC_HAABGBKCMOE.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/NNDPFDBGPDL.h"
#include "unitysdk/OPEHIJCECGF.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PDPJNKIHJJM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1CF189D0)
#define PDPJNKIHJJM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1CF18560)
#define PDPJNKIHJJM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1CF18940)
#define PDPJNKIHJJM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1CF183E0)
#define PDPJNKIHJJM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1CF185F0)
#define PDPJNKIHJJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF184C0)
#define PDPJNKIHJJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF18530)

inline static constexpr unsigned int PDPJNKIHJJM_TypeDefinitionIndex = 80527;

class PDPJNKIHJJM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x22; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* KMPJBBFDMKE; // 0x20
	::System::String* HACIGFGEEAO; // 0x28
	::System::Boolean NFMKCBOELAI; // 0x30
	::System::Boolean HHJOAHJOKDC; // 0x31
	::System::Byte _padding0[0x2];
	::JGGLKGCDHGC_HAABGBKCMOE BAOFJNDGGCL; // 0x34
	::MoleMole::Config::AidAttackType CCFIEEEMJLM; // 0x38
	::NNDPFDBGPDL JNPLIMIKEOE; // 0x3C
	::FJGDKDODDHD EDLHIBBHHIK; // 0x40
	::GPMABIDAKJK IEFNIJIKINA; // 0x44
	::OPEHIJCECGF JPJMMEGNGDL; // 0x48
	::FEDELEBLBPH BGOCPDCLEDL; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDPJNKIHJJM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPJNKIHJJM__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPJNKIHJJM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPJNKIHJJM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::JGGLKGCDHGC_HAABGBKCMOE BAOFJNDGGCL, ::FJGDKDODDHD EDLHIBBHHIK, ::FEDELEBLBPH BGOCPDCLEDL, ::OPEHIJCECGF JPJMMEGNGDL, ::MoleMole::Config::AidAttackType CCFIEEEMJLM, ::GPMABIDAKJK IEFNIJIKINA, ::NNDPFDBGPDL JNPLIMIKEOE, ::System::Collections::Generic::HashSet_1<::System::String*>* JJIAKJHIJAI, ::System::Boolean GHEFBPMEPGC, ::System::String* NLJMNNAEAHE)
	{
		return ((::System::Void(*)(::PVOID, ::JGGLKGCDHGC_HAABGBKCMOE, ::FJGDKDODDHD, ::FEDELEBLBPH, ::OPEHIJCECGF, ::MoleMole::Config::AidAttackType, ::GPMABIDAKJK, ::NNDPFDBGPDL, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PDPJNKIHJJM_PJPMNEMEHCJ_OFFSET))(this, BAOFJNDGGCL, EDLHIBBHHIK, BGOCPDCLEDL, JPJMMEGNGDL, CCFIEEEMJLM, IEFNIJIKINA, JNPLIMIKEOE, JJIAKJHIJAI, GHEFBPMEPGC, NLJMNNAEAHE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPJNKIHJJM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPJNKIHJJM_DDIGBPNLHBD_OFFSET))(this);
	}
};

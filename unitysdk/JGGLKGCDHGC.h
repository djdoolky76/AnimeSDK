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

#define JGGLKGCDHGC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19C2FD40)
#define JGGLKGCDHGC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19C2F940)
#define JGGLKGCDHGC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19C2FDE0)
#define JGGLKGCDHGC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19C2F7B0)
#define JGGLKGCDHGC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19C2F9D0)
#define JGGLKGCDHGC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C2F8A0)
#define JGGLKGCDHGC__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2F910)

inline static constexpr unsigned int JGGLKGCDHGC_TypeDefinitionIndex = 82478;

class JGGLKGCDHGC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x21; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* KMPJBBFDMKE; // 0x20
	::System::String* HACIGFGEEAO; // 0x28
	::FJGDKDODDHD EDLHIBBHHIK; // 0x30
	::System::UInt32 GILMFAHJAHJ; // 0x34
	::MoleMole::Config::AidAttackType CCFIEEEMJLM; // 0x38
	::FEDELEBLBPH BGOCPDCLEDL; // 0x3C
	::OPEHIJCECGF JPJMMEGNGDL; // 0x40
	::JGGLKGCDHGC_HAABGBKCMOE BAOFJNDGGCL; // 0x44
	::GPMABIDAKJK IEFNIJIKINA; // 0x48
	::System::Boolean HHJOAHJOKDC; // 0x4C
	::System::Boolean NFMKCBOELAI; // 0x4D
	::System::Byte _padding0[0x2];
	::NNDPFDBGPDL JNPLIMIKEOE; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGGLKGCDHGC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGLKGCDHGC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGLKGCDHGC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGLKGCDHGC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::JGGLKGCDHGC_HAABGBKCMOE BAOFJNDGGCL, ::FJGDKDODDHD EDLHIBBHHIK, ::FEDELEBLBPH BGOCPDCLEDL, ::OPEHIJCECGF JPJMMEGNGDL, ::MoleMole::Config::AidAttackType CCFIEEEMJLM, ::GPMABIDAKJK IEFNIJIKINA, ::NNDPFDBGPDL JNPLIMIKEOE, ::System::Collections::Generic::HashSet_1<::System::String*>* JJIAKJHIJAI, ::System::Boolean GHEFBPMEPGC, ::System::String* NLJMNNAEAHE, ::System::UInt32 HNBGBLHJDNO)
	{
		return ((::System::Void(*)(::PVOID, ::JGGLKGCDHGC_HAABGBKCMOE, ::FJGDKDODDHD, ::FEDELEBLBPH, ::OPEHIJCECGF, ::MoleMole::Config::AidAttackType, ::GPMABIDAKJK, ::NNDPFDBGPDL, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Boolean, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + JGGLKGCDHGC_PJPMNEMEHCJ_OFFSET))(this, BAOFJNDGGCL, EDLHIBBHHIK, BGOCPDCLEDL, JPJMMEGNGDL, CCFIEEEMJLM, IEFNIJIKINA, JNPLIMIKEOE, JJIAKJHIJAI, GHEFBPMEPGC, NLJMNNAEAHE, HNBGBLHJDNO);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGLKGCDHGC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGLKGCDHGC_KNGGFBIANFE_OFFSET))(this);
	}
};

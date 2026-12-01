#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEDELEBLBPH.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/GAJKHNMLFAG_HBMNEJHODFP.h"
#include "unitysdk/GAJKHNMLFAG_LPBCFFFKJFL.h"
#include "unitysdk/GPMABIDAKJK.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/NNDPFDBGPDL.h"
#include "unitysdk/OPEHIJCECGF.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GAJKHNMLFAG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x12D73FE0)
#define GAJKHNMLFAG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x12D73F50)
#define GAJKHNMLFAG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x12D74080)
#define GAJKHNMLFAG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x12D73DC0)
#define GAJKHNMLFAG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x12D74110)
#define GAJKHNMLFAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D73EB0)
#define GAJKHNMLFAG__CTOR_OFFSET UNITYSDK_OFFSET(0x12D73F20)

inline static constexpr unsigned int GAJKHNMLFAG_TypeDefinitionIndex = 81603;

class GAJKHNMLFAG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x1F; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* KMPJBBFDMKE; // 0x20
	::System::String* HACIGFGEEAO; // 0x28
	::System::Boolean OKGBNIOFKIE; // 0x30
	::System::Boolean HHJOAHJOKDC; // 0x31
	::System::Byte _padding0[0x2];
	::GAJKHNMLFAG_HBMNEJHODFP AJNHCKDHPBB; // 0x34
	::FEDELEBLBPH BGOCPDCLEDL; // 0x38
	::OPEHIJCECGF JPJMMEGNGDL; // 0x3C
	::GPMABIDAKJK IEFNIJIKINA; // 0x40
	::GAJKHNMLFAG_LPBCFFFKJFL BAOFJNDGGCL; // 0x44
	::MoleMole::Config::AidAttackType CCFIEEEMJLM; // 0x48
	::FJGDKDODDHD EDLHIBBHHIK; // 0x4C
	::NNDPFDBGPDL JNPLIMIKEOE; // 0x50
	::System::UInt32 GILMFAHJAHJ; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAJKHNMLFAG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJKHNMLFAG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJKHNMLFAG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJKHNMLFAG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJKHNMLFAG_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJKHNMLFAG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::GAJKHNMLFAG_LPBCFFFKJFL BAOFJNDGGCL, ::FJGDKDODDHD CEPENBBIBEC, ::FEDELEBLBPH BGOCPDCLEDL, ::OPEHIJCECGF JPJMMEGNGDL, ::MoleMole::Config::AidAttackType CCFIEEEMJLM, ::GPMABIDAKJK IEFNIJIKINA, ::NNDPFDBGPDL JNPLIMIKEOE, ::System::Collections::Generic::HashSet_1<::System::String*>* JJIAKJHIJAI, ::System::Boolean GHEFBPMEPGC, ::System::String* NLJMNNAEAHE, ::System::UInt32 HNBGBLHJDNO)
	{
		return ((::System::Void(*)(::PVOID, ::GAJKHNMLFAG_LPBCFFFKJFL, ::FJGDKDODDHD, ::FEDELEBLBPH, ::OPEHIJCECGF, ::MoleMole::Config::AidAttackType, ::GPMABIDAKJK, ::NNDPFDBGPDL, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Boolean, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + GAJKHNMLFAG_PJPMNEMEHCJ_OFFSET))(this, BAOFJNDGGCL, CEPENBBIBEC, BGOCPDCLEDL, JPJMMEGNGDL, CCFIEEEMJLM, IEFNIJIKINA, JNPLIMIKEOE, JJIAKJHIJAI, GHEFBPMEPGC, NLJMNNAEAHE, HNBGBLHJDNO);
	}
};

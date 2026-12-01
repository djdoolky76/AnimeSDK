#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDOENHLOONE.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/System/ValueType.h"

class JCLOKDEPJPI;
class NPJKFHOJIAM;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define NHIHEMHHFFO_FBFIDMKBEED_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define NHIHEMHHFFO_HBGOKCAGKDL_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHIHEMHHFFO_KBMENOLDFHB_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define NHIHEMHHFFO_MFBPLAJEHHL_OFFSET UNITYSDK_OFFSET(0x6724D0)
#define NHIHEMHHFFO_NEGEHDDINAG_OFFSET UNITYSDK_OFFSET(0x591A10)

inline static constexpr unsigned int NHIHEMHHFFO_TypeDefinitionIndex = 69465;

struct alignas(8) NHIHEMHHFFO
{
	::System::Int32 JNLKHNMEPEO; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* _OMPNMBMANNO_k__BackingField; // 0x18
	::System::String* _CJLPGBADDJO_k__BackingField; // 0x20
	::Foundation::AssetPath BJHEMCAHKIE; // 0x28
	::Foundation::AssetPath MAANBKOAPLA; // 0x38
	::System::Boolean KPLPIDCDJEO; // 0x48
	::System::Byte _padding1[0x7];
	::System::Func_1<::System::Boolean>* KPPAKBAPFEF; // 0x50
	::System::Boolean CAFKGCPJACH; // 0x58
	::System::Boolean POMMGPPDGPE; // 0x59
	::System::Boolean COMEDMNGJKH; // 0x5A
	::System::Byte _padding2[0x5];
	::System::Action_1<::System::Int32>* BKBGKDEOFEM; // 0x60
	::Foundation::AssetPath CBDALIMMLCO; // 0x68
	::MEPCLABEJOI OPKLJAJJJNG; // 0x78
	::System::Boolean HGLJEDKCLBM; // 0x90
	::System::Byte _padding3[0x3];
	::MoleMole::LanguageType FFDEJLFAPAH; // 0x94
	::CDOENHLOONE GIFCHLKCGJA; // 0x98
	::System::Byte _padding4[0x4];
	::NPJKFHOJIAM* HDAKPLHLNCL; // 0xA0
	::JCLOKDEPJPI* HJONGEBNAHE; // 0xA8

	::System::String* KBMENOLDFHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIHEMHHFFO_KBMENOLDFHB_OFFSET))(this);
	}

	::System::Boolean MFBPLAJEHHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIHEMHHFFO_MFBPLAJEHHL_OFFSET))(this);
	}

	::System::Void NEGEHDDINAG(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NHIHEMHHFFO_NEGEHDDINAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FBFIDMKBEED(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NHIHEMHHFFO_FBFIDMKBEED_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HBGOKCAGKDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIHEMHHFFO_HBGOKCAGKDL_OFFSET))(this);
	}
};

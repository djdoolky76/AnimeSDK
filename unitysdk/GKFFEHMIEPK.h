#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECFMKLMODDN.h"
#include "unitysdk/IBANKCDLDFO.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKFFEHMIEPK_IEHMBODBJBN_OFFSET UNITYSDK_OFFSET(0x151F9740)
#define GKFFEHMIEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x151F95A0)

inline static constexpr unsigned int GKFFEHMIEPK_TypeDefinitionIndex = 47231;

class GKFFEHMIEPK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Single>* ODEFGBNJACF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EMPOLHODPNF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IBANKCDLDFO>* JNEBLNHAMEP; // 0x20
	::System::Boolean FAGCJCNEBGJ; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 DEEHINDNCFB; // 0x2C
	::System::UInt32 CPCDMIDAPEF; // 0x30
	::System::Int32 GOPPEBKBHAL; // 0x34
	::System::Single PFBPLDEJCLF; // 0x38
	::ECFMKLMODDN IMCGFEMIFJA; // 0x3C
	::System::Single OKPOOBMJPHG; // 0x40
	::System::Single PCPHNEGHELP; // 0x44
	::System::Int32 DCKNMIBINDM; // 0x48
	::System::Int32 DKPNLCNOMPH; // 0x4C
	::System::Int32 GBBINECBKJA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFFEHMIEPK__CTOR_OFFSET))(this);
	}

	::System::Void IEHMBODBJBN(::System::Int32 MBLKGIKIIOD, ::System::UInt32 LKMDPPONOMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + GKFFEHMIEPK_IEHMBODBJBN_OFFSET))(this, MBLKGIKIIOD, LKMDPPONOMD);
	}
};

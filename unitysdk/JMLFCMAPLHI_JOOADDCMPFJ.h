#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
class MBEPEBFDHGC;
namespace System { class Exception; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define JMLFCMAPLHI_JOOADDCMPFJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x19C516B0)
#define JMLFCMAPLHI_JOOADDCMPFJ_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x19C518D0)
#define JMLFCMAPLHI_JOOADDCMPFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19C516A0)

inline static constexpr unsigned int JMLFCMAPLHI_JOOADDCMPFJ_TypeDefinitionIndex = 86391;

class JMLFCMAPLHI_JOOADDCMPFJ : public ::System::Object
{
public:
	::LHBJBALOCAD* BCEPDKEODDN; // 0x10
	::System::Action_2<::System::Int32, ::System::Exception*>* IBMFCDDPEBO; // 0x18
	::System::UInt16 KNILODHCGLB; // 0x20
	::System::Byte _padding0[0x2];
	::System::UInt32 IKEEOPFMILJ; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_JOOADDCMPFJ__CTOR_OFFSET))(this);
	}

	static ::JMLFCMAPLHI_JOOADDCMPFJ* FCMCFAJKCED(::MBEPEBFDHGC* DIHIOLEMPPI, ::System::Action_2<::System::Int32, ::System::Exception*>* IBMFCDDPEBO)
	{
		return ((::JMLFCMAPLHI_JOOADDCMPFJ*(*)(::MBEPEBFDHGC*, ::System::Action_2<::System::Int32, ::System::Exception*>*))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_JOOADDCMPFJ_FCMCFAJKCED_OFFSET))(DIHIOLEMPPI, IBMFCDDPEBO);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_JOOADDCMPFJ_JFIIECMHLBO_OFFSET))(this);
	}
};

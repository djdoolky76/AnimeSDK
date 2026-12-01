#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHPJPOBCKDN;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MLLKCHLHDID_NMLEMDJKAAA_MOCIELEJNEK_OFFSET UNITYSDK_OFFSET(0x132EBD40)
#define MLLKCHLHDID_NMLEMDJKAAA_NKOPACNOGIN_OFFSET UNITYSDK_OFFSET(0x132EBC90)
#define MLLKCHLHDID_NMLEMDJKAAA__CTOR_OFFSET UNITYSDK_OFFSET(0x132EBC80)

inline static constexpr unsigned int MLLKCHLHDID_NMLEMDJKAAA_TypeDefinitionIndex = 94976;

class MLLKCHLHDID_NMLEMDJKAAA : public ::System::Object
{
public:
	::FHPJPOBCKDN* LLNPFFFGNPE; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_NMLEMDJKAAA__CTOR_OFFSET))(this);
	}

	::System::Void NKOPACNOGIN(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_NMLEMDJKAAA_NKOPACNOGIN_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void MOCIELEJNEK(::System::UInt64 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MLLKCHLHDID_NMLEMDJKAAA_MOCIELEJNEK_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENMFNCFENKP;

#define IFBADIPCAKO__CTOR_OFFSET UNITYSDK_OFFSET(0xD044E70)

inline static constexpr unsigned int IFBADIPCAKO_TypeDefinitionIndex = 58160;

class IFBADIPCAKO : public ::System::Object
{
public:
	::ENMFNCFENKP* JJMGPOKMMAO; // 0x10
	::System::Boolean IGAGDLJDHFD; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 IPJDCPIGMJG; // 0x1C
	::System::Int32 COJBNJFFCKD; // 0x20

	::System::Void _ctor(::System::Int32 AHEDHBGOHIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFBADIPCAKO__CTOR_OFFSET))(this, AHEDHBGOHIG);
	}
};

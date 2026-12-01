#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMEPJCFEDEC;

#define MPDFKFGLILC_IEHHOLFKMBN_PNOJKIIMNEC_OFFSET UNITYSDK_OFFSET(0x156922F0)
#define MPDFKFGLILC_IEHHOLFKMBN__CTOR_OFFSET UNITYSDK_OFFSET(0x156922E0)

inline static constexpr unsigned int MPDFKFGLILC_IEHHOLFKMBN_TypeDefinitionIndex = 59255;

class MPDFKFGLILC_IEHHOLFKMBN : public ::System::Object
{
public:
	::MMEPJCFEDEC* DEPFEAJCAPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_IEHHOLFKMBN__CTOR_OFFSET))(this);
	}

	::System::Boolean PNOJKIIMNEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_IEHHOLFKMBN_PNOJKIIMNEC_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC_PAFAAPMGEIP;

#define MPDFKFGLILC_HKAMGOLHDLC_IFCLKKCEDAB_OFFSET UNITYSDK_OFFSET(0x1232E850)
#define MPDFKFGLILC_HKAMGOLHDLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1232E840)

inline static constexpr unsigned int MPDFKFGLILC_HKAMGOLHDLC_TypeDefinitionIndex = 59283;

class MPDFKFGLILC_HKAMGOLHDLC : public ::System::Object
{
public:
	::MPDFKFGLILC_PAFAAPMGEIP* JOKIHLJDNPP; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_HKAMGOLHDLC__CTOR_OFFSET))(this);
	}

	::System::Boolean IFCLKKCEDAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_HKAMGOLHDLC_IFCLKKCEDAB_OFFSET))(this);
	}
};

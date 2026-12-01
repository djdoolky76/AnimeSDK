#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC_NKHNJAPNILK;

#define MPDFKFGLILC_FLLEAEPGOHO_AIPCCOPHHJL_OFFSET UNITYSDK_OFFSET(0x1084DA00)
#define MPDFKFGLILC_FLLEAEPGOHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1084D9F0)

inline static constexpr unsigned int MPDFKFGLILC_FLLEAEPGOHO_TypeDefinitionIndex = 59272;

class MPDFKFGLILC_FLLEAEPGOHO : public ::System::Object
{
public:
	::MPDFKFGLILC_NKHNJAPNILK* JOKIHLJDNPP; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FLLEAEPGOHO__CTOR_OFFSET))(this);
	}

	::System::Boolean AIPCCOPHHJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FLLEAEPGOHO_AIPCCOPHHJL_OFFSET))(this);
	}
};

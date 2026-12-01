#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ALKDPDBCGGI_NOFAINFCLAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1382BE30)

inline static constexpr unsigned int ALKDPDBCGGI_NOFAINFCLAM_TypeDefinitionIndex = 73533;

class ALKDPDBCGGI_NOFAINFCLAM : public ::System::Object
{
public:
	::System::Boolean JPDCBEEINKJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKDPDBCGGI_NOFAINFCLAM__CTOR_OFFSET))(this);
	}
};

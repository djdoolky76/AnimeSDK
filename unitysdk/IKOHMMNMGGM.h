#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGKHPHINIMP;
class EPFHLJDBCDJ;
class OMPKCANDPOD;

#define IKOHMMNMGGM__CTOR_OFFSET UNITYSDK_OFFSET(0x18B6CC60)

inline static constexpr unsigned int IKOHMMNMGGM_TypeDefinitionIndex = 72179;

class IKOHMMNMGGM : public ::System::Object
{
public:
	::EPFHLJDBCDJ* OFOCPDCAIBF; // 0x10
	::OMPKCANDPOD* IMIBNOPGFMD; // 0x18
	::BGKHPHINIMP* AABFCIAOIFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOHMMNMGGM__CTOR_OFFSET))(this);
	}
};

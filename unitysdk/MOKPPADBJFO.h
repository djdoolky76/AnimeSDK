#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ;
class OPPIMIFGIBJ;
class PNPBBNICOEG;

#define MOKPPADBJFO__CTOR_OFFSET UNITYSDK_OFFSET(0x132F2080)

inline static constexpr unsigned int MOKPPADBJFO_TypeDefinitionIndex = 86960;

class MOKPPADBJFO : public ::System::Object
{
public:
	::OPPIMIFGIBJ* PHHDCIKMJBO; // 0x10
	::PNPBBNICOEG* MBJBMGMAFMN; // 0x18
	::EPMAEMHNBDJ* KJHCACIPENN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKPPADBJFO__CTOR_OFFSET))(this);
	}
};

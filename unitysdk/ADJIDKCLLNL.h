#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NEKFOIHINDP;

#define ADJIDKCLLNL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15779EC0)
#define ADJIDKCLLNL__CTOR_OFFSET UNITYSDK_OFFSET(0x15779EB0)

inline static constexpr unsigned int ADJIDKCLLNL_TypeDefinitionIndex = 88412;

class ADJIDKCLLNL : public ::System::Object
{
public:
	::NEKFOIHINDP* ECBMHIJAHHI; // 0x10
	::System::Int32 EFCCODCAAHF; // 0x18
	::System::Int32 OOHBDPKIGIG; // 0x1C
	::System::Int32 LKCCMFLOMGP; // 0x20
	::System::Int32 DPMHGJBPHLH; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJIDKCLLNL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJIDKCLLNL_MJPNJNDNLIE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class PBDKFFCGCGO_MCPCBHAOGCO_EEIDKPEODGL;

#define PBDKFFCGCGO_MCPCBHAOGCO_MGDAJBGIPKH_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x15058D00)
#define PBDKFFCGCGO_MCPCBHAOGCO_MGDAJBGIPKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15058CF0)

inline static constexpr unsigned int PBDKFFCGCGO_MCPCBHAOGCO_MGDAJBGIPKH_TypeDefinitionIndex = 95482;

class PBDKFFCGCGO_MCPCBHAOGCO_MGDAJBGIPKH : public ::System::Object
{
public:
	::PBDKFFCGCGO_MCPCBHAOGCO_EEIDKPEODGL* JOKIHLJDNPP; // 0x10
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDKFFCGCGO_MCPCBHAOGCO_MGDAJBGIPKH__CTOR_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDKFFCGCGO_MCPCBHAOGCO_MGDAJBGIPKH_NANPIPOJLPI_OFFSET))(this);
	}
};

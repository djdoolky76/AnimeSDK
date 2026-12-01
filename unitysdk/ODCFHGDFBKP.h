#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ODCFHGDFBKP_BNCNGBPANKK_OFFSET UNITYSDK_OFFSET(0xFC29E10)
#define ODCFHGDFBKP_DLBKGAHNHLM_OFFSET UNITYSDK_OFFSET(0xFC29DC0)

inline static constexpr unsigned int ODCFHGDFBKP_TypeDefinitionIndex = 81223;

class ODCFHGDFBKP : public ::System::Object
{
public:
	// static const ::System::Int32 KHADPNJFCEA = 0xFB771; // 0x0
	// static const ::System::Int32 JBCHFDJLADK = 0xF4C0F; // 0x0
	// static const ::System::Int32 JFIHCCPNNII = 0x75AA; // 0x0
	// static const ::System::Int32 FADEGPINKIC = 0x2581; // 0x0
	// static const ::System::Int32 BDDPFLJEMHH = 0x5F77B8E; // 0x0
	// static const ::System::Int32 JDGHLLANALL = 0x5F77B8F; // 0x0
	// static const ::System::Int32 DFBCINBHHJK = 0x5F77B90; // 0x0
	// static const ::System::Int32 AJPMLHNGFBA = 0x9881CD; // 0x0
	// static const ::System::String* KAMBPPIEOPD; // 0x0

	static ::System::Int32 DLBKGAHNHLM()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + ODCFHGDFBKP_DLBKGAHNHLM_OFFSET))();
	}

	static ::System::Int32 BNCNGBPANKK()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + ODCFHGDFBKP_BNCNGBPANKK_OFFSET))();
	}
};

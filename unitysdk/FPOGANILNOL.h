#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDEHAAODODP;
class CHFCGHCJMIK;
class FGODFEPCBAL;
class HACAFIKBPDB;
class MGAJPHEGMOE;

#define FPOGANILNOL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13882D80)
#define FPOGANILNOL__CTOR_OFFSET UNITYSDK_OFFSET(0x13882C00)

inline static constexpr unsigned int FPOGANILNOL_TypeDefinitionIndex = 56828;

class FPOGANILNOL : public ::System::Object
{
public:
	::HACAFIKBPDB* PCJGBEOPLMD; // 0x10
	::CDEHAAODODP* HMMCHDNGPNM; // 0x18
	::CHFCGHCJMIK* JLFHKJMMJEI; // 0x20
	::MGAJPHEGMOE* MMFDIMHDBIA; // 0x28
	::FGODFEPCBAL* GPDCLBNKFKE; // 0x30
	::System::Boolean CDGJBFMKEAO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOGANILNOL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOGANILNOL_MJPNJNDNLIE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLCDFBHJNFF;
namespace System { class Action; }

#define CLCDFBHJNFF_JDMOJPNJGFI_EIMLIGPJADI_OFFSET UNITYSDK_OFFSET(0x1D6B7240)
#define CLCDFBHJNFF_JDMOJPNJGFI_GNENCKOIBEA_OFFSET UNITYSDK_OFFSET(0x1D6B7250)
#define CLCDFBHJNFF_JDMOJPNJGFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B7230)

inline static constexpr unsigned int CLCDFBHJNFF_JDMOJPNJGFI_TypeDefinitionIndex = 44881;

class CLCDFBHJNFF_JDMOJPNJGFI : public ::System::Object
{
public:
	::CLCDFBHJNFF* FNBOEMNMCMG; // 0x10
	::System::Action* IBMFCDDPEBO; // 0x18
	::System::Boolean MFBDLLFIBGB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_JDMOJPNJGFI__CTOR_OFFSET))(this);
	}

	::System::Void EIMLIGPJADI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_JDMOJPNJGFI_EIMLIGPJADI_OFFSET))(this);
	}

	::System::Void GNENCKOIBEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_JDMOJPNJGFI_GNENCKOIBEA_OFFSET))(this);
	}
};

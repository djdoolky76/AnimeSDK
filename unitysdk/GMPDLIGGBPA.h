#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"

class HNLDCBNADLC;

#define GMPDLIGGBPA_CHFJCKOJPDN_OFFSET UNITYSDK_OFFSET(0x1301A760)
#define GMPDLIGGBPA_DOECGIEJJBF_OFFSET UNITYSDK_OFFSET(0x1301A530)
#define GMPDLIGGBPA_IENKBGFKPLI_OFFSET UNITYSDK_OFFSET(0x1301A4C0)
#define GMPDLIGGBPA_KDFLJLLOAFE_OFFSET UNITYSDK_OFFSET(0x1301A5A0)
#define GMPDLIGGBPA_KMJOBJAJPKE_OFFSET UNITYSDK_OFFSET(0x1301A5C0)
#define GMPDLIGGBPA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1301A5E0)
#define GMPDLIGGBPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1301A3E0)

inline static constexpr unsigned int GMPDLIGGBPA_TypeDefinitionIndex = 75518;

class GMPDLIGGBPA : public ::System::Object
{
public:
	::HNLDCBNADLC* FLOEHAGIFKD; // 0x10
	::System::Single KKIKKONOIMN; // 0x18
	::UnityEngine::Vector3 ENOCPABEJOC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPDLIGGBPA__CTOR_OFFSET))(this);
	}

	::System::Single KDFLJLLOAFE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPDLIGGBPA_KDFLJLLOAFE_OFFSET))(this);
	}

	::System::Void IENKBGFKPLI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMPDLIGGBPA_IENKBGFKPLI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single KMJOBJAJPKE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPDLIGGBPA_KMJOBJAJPKE_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + GMPDLIGGBPA_LNGEAACMLEP_OFFSET))(this, PDMNIFPMHAK);
	}

	::System::Void CHFJCKOJPDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPDLIGGBPA_CHFJCKOJPDN_OFFSET))(this);
	}

	::System::Void DOECGIEJJBF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMPDLIGGBPA_DOECGIEJJBF_OFFSET))(this, HNKPIJBBEMN);
	}
};

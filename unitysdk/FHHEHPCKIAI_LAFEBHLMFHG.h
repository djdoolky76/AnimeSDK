#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;
class MAKPIILJADI;
namespace System { class Action; }

#define FHHEHPCKIAI_LAFEBHLMFHG_ENMDFMHLFBM_OFFSET UNITYSDK_OFFSET(0x17B911D0)
#define FHHEHPCKIAI_LAFEBHLMFHG_LHCGODNALHJ_OFFSET UNITYSDK_OFFSET(0x17B91480)
#define FHHEHPCKIAI_LAFEBHLMFHG__CTOR_OFFSET UNITYSDK_OFFSET(0x17B886D0)

inline static constexpr unsigned int FHHEHPCKIAI_LAFEBHLMFHG_TypeDefinitionIndex = 95160;

class FHHEHPCKIAI_LAFEBHLMFHG : public ::System::Object
{
public:
	::DKOEKCCLPBE* NFANHILNALI; // 0x10
	::MAKPIILJADI* DHCMCAGCGKI; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_LAFEBHLMFHG__CTOR_OFFSET))(this);
	}

	::System::Void ENMDFMHLFBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_LAFEBHLMFHG_ENMDFMHLFBM_OFFSET))(this);
	}

	::System::Void LHCGODNALHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_LAFEBHLMFHG_LHCGODNALHJ_OFFSET))(this);
	}
};

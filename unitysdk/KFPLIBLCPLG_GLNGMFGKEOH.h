#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_PFPIIMEBPEN.h"
#include "unitysdk/System/Object.h"

class KFPLIBLCPLG;
class KFPLIBLCPLG_HLEOLJKDAJJ;

#define KFPLIBLCPLG_GLNGMFGKEOH_GIHIALFNBEI_OFFSET UNITYSDK_OFFSET(0x14AD2D60)
#define KFPLIBLCPLG_GLNGMFGKEOH__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD2D50)

inline static constexpr unsigned int KFPLIBLCPLG_GLNGMFGKEOH_TypeDefinitionIndex = 88438;

class KFPLIBLCPLG_GLNGMFGKEOH : public ::System::Object
{
public:
	::KFPLIBLCPLG* FNBOEMNMCMG; // 0x10
	::KFPLIBLCPLG_HLEOLJKDAJJ* ALKENGKOJMM; // 0x18
	::KFPLIBLCPLG_PFPIIMEBPEN GDNBCIDDGGF; // 0x20
	::System::Single FGPHOFKHPKB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_GLNGMFGKEOH__CTOR_OFFSET))(this);
	}

	::System::Void GIHIALFNBEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_GLNGMFGKEOH_GIHIALFNBEI_OFFSET))(this);
	}
};

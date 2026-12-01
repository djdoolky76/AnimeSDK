#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }

#define PMKILFKDBPE_CJHOCELFGJB_OFFSET UNITYSDK_OFFSET(0x1878EE80)
#define PMKILFKDBPE_EMIGHIBJFMD_OFFSET UNITYSDK_OFFSET(0x1878EFE0)
#define PMKILFKDBPE_IOLFDEIAIGH_OFFSET UNITYSDK_OFFSET(0x1878EAD0)
#define PMKILFKDBPE_PCMIPDIMGIO_OFFSET UNITYSDK_OFFSET(0x1878F030)
#define PMKILFKDBPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1878EAC0)

inline static constexpr unsigned int PMKILFKDBPE_TypeDefinitionIndex = 84206;

class PMKILFKDBPE : public ::System::Object
{
public:
	::System::Boolean BBOKEECIPCM; // 0x10
	::System::Boolean LPOGAKODOPE; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKILFKDBPE__CTOR_OFFSET))(this);
	}

	::System::Void IOLFDEIAIGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKILFKDBPE_IOLFDEIAIGH_OFFSET))(this);
	}

	::System::Void CJHOCELFGJB(::MiHoYo::SDK::JSONNode* OJEIEIECAKE)
	{
		return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + PMKILFKDBPE_CJHOCELFGJB_OFFSET))(this, OJEIEIECAKE);
	}

	::System::Void EMIGHIBJFMD(::System::Boolean DCJHHELNDHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMKILFKDBPE_EMIGHIBJFMD_OFFSET))(this, DCJHHELNDHC);
	}

	::System::Void PCMIPDIMGIO(::System::Boolean IIEIIOEABFB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMKILFKDBPE_PCMIPDIMGIO_OFFSET))(this, IIEIIOEABFB);
	}
};

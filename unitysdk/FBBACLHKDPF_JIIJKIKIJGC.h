#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBBACLHKDPF;
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }

#define FBBACLHKDPF_JIIJKIKIJGC_DOFPGGDNPOD_OFFSET UNITYSDK_OFFSET(0x1732B390)
#define FBBACLHKDPF_JIIJKIKIJGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1732B380)

inline static constexpr unsigned int FBBACLHKDPF_JIIJKIKIJGC_TypeDefinitionIndex = 77709;

class FBBACLHKDPF_JIIJKIKIJGC : public ::System::Object
{
public:
	::MoleMole::UIGeneralFilterItemRowWidgetController* FMEJGAHPNPM; // 0x10
	::FBBACLHKDPF* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBACLHKDPF_JIIJKIKIJGC__CTOR_OFFSET))(this);
	}

	::System::Void DOFPGGDNPOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBACLHKDPF_JIIJKIKIJGC_DOFPGGDNPOD_OFFSET))(this);
	}
};

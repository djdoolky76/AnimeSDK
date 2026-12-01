#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBBACLHKDPF;
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }

#define FBBACLHKDPF_MDGCIJCHIDF_JDOIDHPENCD_OFFSET UNITYSDK_OFFSET(0x156FBA20)
#define FBBACLHKDPF_MDGCIJCHIDF__CTOR_OFFSET UNITYSDK_OFFSET(0x156FBA10)

inline static constexpr unsigned int FBBACLHKDPF_MDGCIJCHIDF_TypeDefinitionIndex = 77708;

class FBBACLHKDPF_MDGCIJCHIDF : public ::System::Object
{
public:
	::MoleMole::UIGeneralFilterItemRowWidgetController* FMEJGAHPNPM; // 0x10
	::FBBACLHKDPF* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBACLHKDPF_MDGCIJCHIDF__CTOR_OFFSET))(this);
	}

	::System::Void JDOIDHPENCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBACLHKDPF_MDGCIJCHIDF_JDOIDHPENCD_OFFSET))(this);
	}
};

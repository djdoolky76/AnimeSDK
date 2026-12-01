#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_PMJHADPDALO;
namespace MoleMole { class UIControllerContextBase; }

#define NLIHOEHICEJ_CJJAGOGGAFN_AMIMNGKGLLB_OFFSET UNITYSDK_OFFSET(0x1201F750)
#define NLIHOEHICEJ_CJJAGOGGAFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1201F740)

inline static constexpr unsigned int NLIHOEHICEJ_CJJAGOGGAFN_TypeDefinitionIndex = 39412;

class NLIHOEHICEJ_CJJAGOGGAFN : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x10
	::NLIHOEHICEJ_PMJHADPDALO* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_CJJAGOGGAFN__CTOR_OFFSET))(this);
	}

	::System::Void AMIMNGKGLLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_CJJAGOGGAFN_AMIMNGKGLLB_OFFSET))(this);
	}
};

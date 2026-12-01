#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEEDGOCPJLF;
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }

#define HEEDGOCPJLF_MKPCENODPHO_DEJGDEHEAOH_OFFSET UNITYSDK_OFFSET(0x13CEBBB0)
#define HEEDGOCPJLF_MKPCENODPHO_MJCMDPMCLFP_OFFSET UNITYSDK_OFFSET(0x13CEBB80)
#define HEEDGOCPJLF_MKPCENODPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x13CD8C00)

inline static constexpr unsigned int HEEDGOCPJLF_MKPCENODPHO_TypeDefinitionIndex = 82097;

class HEEDGOCPJLF_MKPCENODPHO : public ::System::Object
{
public:
	::HEEDGOCPJLF* FNBOEMNMCMG; // 0x10
	::MoleMole::UIZenkovItemInfoWidgetController_Context* KNBACIKGACE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_MKPCENODPHO__CTOR_OFFSET))(this);
	}

	::System::Void MJCMDPMCLFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_MKPCENODPHO_MJCMDPMCLFP_OFFSET))(this);
	}

	::System::Void DEJGDEHEAOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_MKPCENODPHO_DEJGDEHEAOH_OFFSET))(this);
	}
};

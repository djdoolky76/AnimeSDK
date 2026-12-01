#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class MDBEEJMAGHM;
namespace System { class Action; }

#define MDBEEJMAGHM_EOJKIKFEDGL_GHJDIJBPMIO_OFFSET UNITYSDK_OFFSET(0x13DC2A40)
#define MDBEEJMAGHM_EOJKIKFEDGL_OFELMADAANP_OFFSET UNITYSDK_OFFSET(0x13DC2AC0)
#define MDBEEJMAGHM_EOJKIKFEDGL_OGENCOONIMD_OFFSET UNITYSDK_OFFSET(0x13DC2A80)
#define MDBEEJMAGHM_EOJKIKFEDGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC2A30)

inline static constexpr unsigned int MDBEEJMAGHM_EOJKIKFEDGL_TypeDefinitionIndex = 41507;

class MDBEEJMAGHM_EOJKIKFEDGL : public ::System::Object
{
public:
	::MDBEEJMAGHM* FNBOEMNMCMG; // 0x10
	::System::Action* BAEBIIDJHJJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_EOJKIKFEDGL__CTOR_OFFSET))(this);
	}

	::System::Void GHJDIJBPMIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_EOJKIKFEDGL_GHJDIJBPMIO_OFFSET))(this);
	}

	::System::Void OGENCOONIMD(::BIEALELKABP ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_EOJKIKFEDGL_OGENCOONIMD_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void OFELMADAANP(::BIEALELKABP ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_EOJKIKFEDGL_OFELMADAANP_OFFSET))(this, ONFHHJELJBN);
	}
};

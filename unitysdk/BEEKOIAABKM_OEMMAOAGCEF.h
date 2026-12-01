#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKOIAABKM;
class HKMMEMEIEHF;
namespace System { class Action; }

#define BEEKOIAABKM_OEMMAOAGCEF_KGPIGBLKNFG_OFFSET UNITYSDK_OFFSET(0x153D5F70)
#define BEEKOIAABKM_OEMMAOAGCEF__CTOR_OFFSET UNITYSDK_OFFSET(0x153D5F60)

inline static constexpr unsigned int BEEKOIAABKM_OEMMAOAGCEF_TypeDefinitionIndex = 44140;

class BEEKOIAABKM_OEMMAOAGCEF : public ::System::Object
{
public:
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OEMMAOAGCEF__CTOR_OFFSET))(this);
	}

	::System::Void KGPIGBLKNFG(::HKMMEMEIEHF* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::HKMMEMEIEHF*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OEMMAOAGCEF_KGPIGBLKNFG_OFFSET))(this, KGJJFADDCOI);
	}
};

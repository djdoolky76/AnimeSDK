#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMBCCJABMBE;
namespace System { class Action; }

#define EMBCCJABMBE_MLDFKIHLLNB_DKEEIJEDDNP_OFFSET UNITYSDK_OFFSET(0x1AC8B250)
#define EMBCCJABMBE_MLDFKIHLLNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8B240)

inline static constexpr unsigned int EMBCCJABMBE_MLDFKIHLLNB_TypeDefinitionIndex = 91362;

class EMBCCJABMBE_MLDFKIHLLNB : public ::System::Object
{
public:
	::System::Action* KCMFEBHGDBH; // 0x10
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MLDFKIHLLNB__CTOR_OFFSET))(this);
	}

	::System::Void DKEEIJEDDNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MLDFKIHLLNB_DKEEIJEDDNP_OFFSET))(this);
	}
};

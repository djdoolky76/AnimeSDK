#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/EditCtrl.h"

#define EAE4309B2F4C56F1__CTOR_OFFSET UNITYSDK_OFFSET(0xB7888A0)

inline static constexpr unsigned int EAE4309B2F4C56F1_TypeDefinitionIndex = 8744;

class EAE4309B2F4C56F1 : public ::miHoYo::HYG::WorldEdit::EditCtrl
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAE4309B2F4C56F1__CTOR_OFFSET))(this);
	}
};

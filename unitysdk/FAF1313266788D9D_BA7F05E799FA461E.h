#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FAF1313266788D9D;

#define FAF1313266788D9D_BA7F05E799FA461E_B7E86A27B513748D_OFFSET UNITYSDK_OFFSET(0x8A3E950)
#define FAF1313266788D9D_BA7F05E799FA461E__CTOR_OFFSET UNITYSDK_OFFSET(0x8A301A0)

inline static constexpr unsigned int FAF1313266788D9D_BA7F05E799FA461E_TypeDefinitionIndex = 20243;

class FAF1313266788D9D_BA7F05E799FA461E : public ::System::Object
{
public:
	::FAF1313266788D9D* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::Entity F084B271696D7121; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_BA7F05E799FA461E__CTOR_OFFSET))(this);
	}

	::System::Void B7E86A27B513748D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_BA7F05E799FA461E_B7E86A27B513748D_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define PFDCDMJJHHI_PAOHOKHNFGA_GAGJHKPHFBM_OFFSET UNITYSDK_OFFSET(0x165F6AB0)
#define PFDCDMJJHHI_PAOHOKHNFGA_LKENDHJLKPA_OFFSET UNITYSDK_OFFSET(0x165F6980)
#define PFDCDMJJHHI_PAOHOKHNFGA__CTOR_OFFSET UNITYSDK_OFFSET(0x165F6970)

inline static constexpr unsigned int PFDCDMJJHHI_PAOHOKHNFGA_TypeDefinitionIndex = 85443;

class PFDCDMJJHHI_PAOHOKHNFGA : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::System::String* LGINHBHMIJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_PAOHOKHNFGA__CTOR_OFFSET))(this);
	}

	::System::Void LKENDHJLKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_PAOHOKHNFGA_LKENDHJLKPA_OFFSET))(this);
	}

	::System::Void GAGJHKPHFBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_PAOHOKHNFGA_GAGJHKPHFBM_OFFSET))(this);
	}
};

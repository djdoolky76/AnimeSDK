#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_CONFIGWEAKPANEL_CWEAKPANELCOLORDIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1FFAF0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigWeakPanel_CWeakPanelColorDic_TypeDefinitionIndex = 63647;

	class ConfigWeakPanel_CWeakPanelColorDic
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGWEAKPANEL_CWEAKPANELCOLORDIC__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_HYGPROTOTOOL_RUNTIMECONDITIONCFGBASE_GETERROR_OFFSET UNITYSDK_OFFSET(0xA4F8420)
#define MIHOYO_HYG_HYGPROTOTOOL_RUNTIMECONDITIONCFGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4F8410)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int RuntimeConditionCfgBase_TypeDefinitionIndex = 25160;

	class RuntimeConditionCfgBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_RUNTIMECONDITIONCFGBASE__CTOR_OFFSET))(this);
		}

		::System::String* GetError()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_RUNTIMECONDITIONCFGBASE_GETERROR_OFFSET))(this);
		}
	};
}

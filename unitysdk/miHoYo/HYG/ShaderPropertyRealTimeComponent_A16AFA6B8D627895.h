#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class ShaderPropertyRealTimeComponent; }

#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_A16AFA6B8D627895_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xB50ECC0)
#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_A16AFA6B8D627895__CTOR_OFFSET UNITYSDK_OFFSET(0xB50EB20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderPropertyRealTimeComponent_A16AFA6B8D627895_TypeDefinitionIndex = 7746;

	class ShaderPropertyRealTimeComponent_A16AFA6B8D627895 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_A16AFA6B8D627895__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::ShaderPropertyRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::ShaderPropertyRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_A16AFA6B8D627895_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIGID__CCTOR_OFFSET UNITYSDK_OFFSET(0xAAAD260)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int MiscsConfigId_TypeDefinitionIndex = 4018;

	struct alignas(4) MiscsConfigId
	{
		static ::System::Int32* StaticGet_MAIN_STAR_ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MiscsConfigId_TypeDefinitionIndex)->GetStaticField(0x7944, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIGID__CCTOR_OFFSET))();
		}
	};
}

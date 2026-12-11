#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_DIRECTIONSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xC1EB7E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcSeaHuntingDirectionScore_DirectionSnapshot_TypeDefinitionIndex = 11909;

	struct alignas(4) ConfigVarNpcSeaHuntingDirectionScore_DirectionSnapshot
	{
		::System::Boolean HasTarget; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 Origin; // 0x14
		::UnityEngine::Vector3 Direction; // 0x20

		::System::Void _ctor(::System::Boolean A61AFD6E158E51BE, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_DIRECTIONSNAPSHOT__CTOR_OFFSET))(this, A61AFD6E158E51BE, A1E9FC52BB90CAF8, EB43923D60F530A4);
		}
	};
}

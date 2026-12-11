#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class MiHoYoLodLoader; }

#define MIHOYO_HYG_FACERIGV2_FE54F7C1103A8210__CTOR_OFFSET UNITYSDK_OFFSET(0xB19F610)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceRigV2_FE54F7C1103A8210_TypeDefinitionIndex = 6575;

	class FaceRigV2_FE54F7C1103A8210 : public ::System::Object
	{
	public:
		::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5; // 0x10
		::System::Int32 B8801919CDBFB1D9; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_FE54F7C1103A8210__CTOR_OFFSET))(this);
		}
	};
}

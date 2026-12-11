#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F14153724FBB4353;
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class FaceRigV2; }

#define MIHOYO_HYG_ADDBSMOD__CTOR_OFFSET UNITYSDK_OFFSET(0x8710AE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AddBsMod_TypeDefinitionIndex = 19108;

	class AddBsMod : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* BsMod; // 0x10
		::F14153724FBB4353* rendererHandle; // 0x18
		::miHoYo::HYG::FaceRigV2* faceRigReference; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDBSMOD__CTOR_OFFSET))(this);
		}
	};
}

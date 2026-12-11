#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_CUTSCENE_PARTICLESYNCTRANSFORM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x88E19A0)
#define MIHOYO_HYG_CUTSCENE_PARTICLESYNCTRANSFORM_SETSYNCTRANSFORM_OFFSET UNITYSDK_OFFSET(0x88E18E0)
#define MIHOYO_HYG_CUTSCENE_PARTICLESYNCTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x88E1C10)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int ParticleSyncTransform_TypeDefinitionIndex = 19641;

	class ParticleSyncTransform : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean controlScale; // 0x20
		::System::Boolean controlRotation; // 0x21
		::System::Byte _padding0[0x6];
		::UnityEngine::Transform* syncTarget; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PARTICLESYNCTRANSFORM__CTOR_OFFSET))(this);
		}

		::System::Void SetSyncTransform(::System::Boolean B1CBCD40BF72BB9B, ::System::Boolean F369DB174A608EB0, ::UnityEngine::Transform* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PARTICLESYNCTRANSFORM_SETSYNCTRANSFORM_OFFSET))(this, B1CBCD40BF72BB9B, F369DB174A608EB0, A729875DF9D84702);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PARTICLESYNCTRANSFORM_LATEUPDATE_OFFSET))(this);
		}
	};
}

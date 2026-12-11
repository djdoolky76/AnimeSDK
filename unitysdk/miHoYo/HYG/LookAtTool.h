#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/LookAtTool_UpdateMode.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_LOOKATTOOL_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC576920)
#define MIHOYO_HYG_LOOKATTOOL_GET_THISTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC576370)
#define MIHOYO_HYG_LOOKATTOOL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC575A10)
#define MIHOYO_HYG_LOOKATTOOL_LOOKAT_OFFSET UNITYSDK_OFFSET(0xC575F50)
#define MIHOYO_HYG_LOOKATTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xC576400)
#define MIHOYO_HYG_LOOKATTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC575F30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LookAtTool_TypeDefinitionIndex = 13219;

	class LookAtTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::LookAtTool_UpdateMode updateMode; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* target; // 0x28
		::System::Boolean flipDirection; // 0x30
		::System::Byte _padding1[0x7];
		::UnityEngine::Transform* thisTransform; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKATTOOL__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKATTOOL_LATEUPDATE_OFFSET))(this);
		}

		::System::Void LookAt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKATTOOL_LOOKAT_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKATTOOL_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_ThisTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKATTOOL_GET_THISTRANSFORM_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKATTOOL_FIXEDUPDATE_OFFSET))(this);
		}
	};
}

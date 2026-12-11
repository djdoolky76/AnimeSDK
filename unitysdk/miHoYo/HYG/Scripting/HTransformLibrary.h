#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_BREAK_OFFSET UNITYSDK_OFFSET(0xD4DF140)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_INVERSETRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0xD4DF490)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_INVERSETRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0xD4DF1B0)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_MAKE_OFFSET UNITYSDK_OFFSET(0xD4DF6A0)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_TRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0xD4DF6D0)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_TRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0xD4DEF40)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DEF30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HTransformLibrary_TypeDefinitionIndex = 18831;

	class HTransformLibrary : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 TransformPoint(::miHoYo::HYG::HTransform FC109E6EB61D841E, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::HTransform, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_TRANSFORMPOINT_OFFSET))(FC109E6EB61D841E, F9EF1CDB5AE4F0DF);
		}

		static ::System::Void Break(::miHoYo::HYG::HTransform FC109E6EB61D841E, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B, ::UnityEngine::Vector3& BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::HTransform, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_BREAK_OFFSET))(FC109E6EB61D841E, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::UnityEngine::Vector3 InverseTransformPoint(::miHoYo::HYG::HTransform FC109E6EB61D841E, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::HTransform, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_INVERSETRANSFORMPOINT_OFFSET))(FC109E6EB61D841E, F9EF1CDB5AE4F0DF);
		}

		static ::UnityEngine::Vector3 InverseTransformDirection(::miHoYo::HYG::HTransform FC109E6EB61D841E, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::HTransform, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_INVERSETRANSFORMDIRECTION_OFFSET))(FC109E6EB61D841E, EB43923D60F530A4);
		}

		static ::miHoYo::HYG::HTransform Make(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_MAKE_OFFSET))(E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::UnityEngine::Vector3 TransformDirection(::miHoYo::HYG::HTransform FC109E6EB61D841E, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::HTransform, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARY_TRANSFORMDIRECTION_OFFSET))(FC109E6EB61D841E, EB43923D60F530A4);
		}
	};
}

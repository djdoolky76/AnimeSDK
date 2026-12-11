#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_SINGLESOCKETBAKER_GETSAFESCALERECIPROCAL_OFFSET UNITYSDK_OFFSET(0xD12F790)
#define MIHOYO_HYG_ENTITIES_SINGLESOCKETBAKER_ONEDITORCOPY2_OFFSET UNITYSDK_OFFSET(0xD12F8E0)
#define MIHOYO_HYG_ENTITIES_SINGLESOCKETBAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD12F8C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SingleSocketBaker_TypeDefinitionIndex = 17377;

	class SingleSocketBaker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _isStatic; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* overrideSocketName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SINGLESOCKETBAKER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetSafeScaleReciprocal(::UnityEngine::Vector3& BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SINGLESOCKETBAKER_GETSAFESCALERECIPROCAL_OFFSET))(BE6B880A8A179B1B);
		}

		::System::Void OnEditorCopy2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SINGLESOCKETBAKER_ONEDITORCOPY2_OFFSET))(this);
		}
	};
}

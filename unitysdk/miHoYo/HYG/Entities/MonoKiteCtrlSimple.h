#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xA308660)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA3085C0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_SETENABLE_OFFSET UNITYSDK_OFFSET(0xA308850)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_SETKITEPOSITION_OFFSET UNITYSDK_OFFSET(0xA308A00)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_SETKITEROTATION_OFFSET UNITYSDK_OFFSET(0xA3084E0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3087A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MonoKiteCtrlSimple_TypeDefinitionIndex = 24563;

	class MonoKiteCtrlSimple : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* KiteTransform; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* kiteMeshs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE__CTOR_OFFSET))(this);
		}

		::System::Void SetKiteRotation(::UnityEngine::Quaternion F0AA92E074D67252)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_SETKITEROTATION_OFFSET))(this, F0AA92E074D67252);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_ONENABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_AWAKE_OFFSET))(this);
		}

		::System::Void SetEnable(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_SETENABLE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void SetKitePosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRLSIMPLE_SETKITEPOSITION_OFFSET))(this, E9B0D312D0999C8E);
		}
	};
}

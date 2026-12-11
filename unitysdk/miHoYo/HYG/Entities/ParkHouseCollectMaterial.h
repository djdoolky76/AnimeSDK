#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_PARKHOUSECOLLECTMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xA369CF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ParkHouseCollectMaterial_TypeDefinitionIndex = 24648;

	class ParkHouseCollectMaterial : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _collectoMatTrs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PARKHOUSECOLLECTMATERIAL__CTOR_OFFSET))(this);
		}
	};
}

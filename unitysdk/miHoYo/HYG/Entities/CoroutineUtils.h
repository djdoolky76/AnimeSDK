#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_COROUTINEUTILS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xC746270)
#define MIHOYO_HYG_ENTITIES_COROUTINEUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0xC746250)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CoroutineUtils_TypeDefinitionIndex = 14033;

	class CoroutineUtils : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::Entities::CoroutineUtils** StaticGet__instance()
		{
			return (::miHoYo::HYG::Entities::CoroutineUtils**)Il2CppClass::FromTypeDefinitionIndex(CoroutineUtils_TypeDefinitionIndex)->GetStaticField(0xF930, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_COROUTINEUTILS__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::CoroutineUtils* get_Instance()
		{
			return ((::miHoYo::HYG::Entities::CoroutineUtils*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_COROUTINEUTILS_GET_INSTANCE_OFFSET))();
		}
	};
}

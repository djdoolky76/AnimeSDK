#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/RefObjType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class NamedObj; }

#define MIHOYO_HYG_ENTITIES_MONOREFTOOL_GETOBJBYTYPE_OFFSET UNITYSDK_OFFSET(0xCCB62E0)
#define MIHOYO_HYG_ENTITIES_MONOREFTOOL_GET_NAMEDOBJ_OFFSET UNITYSDK_OFFSET(0xCCB62D0)
#define MIHOYO_HYG_ENTITIES_MONOREFTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB6400)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MonoRefTool_TypeDefinitionIndex = 15956;

	class MonoRefTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Entities::NamedObj*>* _namedObj; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOREFTOOL__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Entities::NamedObj*>* get_NamedObj()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Entities::NamedObj*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOREFTOOL_GET_NAMEDOBJ_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetObjByType(::miHoYo::HYG::Entities::RefObjType F001312809ED3B48)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::miHoYo::HYG::Entities::RefObjType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOREFTOOL_GETOBJBYTYPE_OFFSET))(this, F001312809ED3B48);
		}
	};
}

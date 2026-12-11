#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGAMEPLAYOBJECTUTIL_CREATEPREVIEWSIMPLEPLANET_OFFSET UNITYSDK_OFFSET(0x9EA6350)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGAMEPLAYOBJECTUTIL_DESTROYPREVIEWSIMPLEPLANET_OFFSET UNITYSDK_OFFSET(0x9EA64B0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGAMEPLAYOBJECTUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA6560)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesGameplayObjectUtil_TypeDefinitionIndex = 23268;

	class CsGameplayUtilitiesGameplayObjectUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGAMEPLAYOBJECTUTIL__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::Entity CreatePreviewSimplePlanet(::System::UInt32 A798D77589A1327C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGAMEPLAYOBJECTUTIL_CREATEPREVIEWSIMPLEPLANET_OFFSET))(A798D77589A1327C, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void DestroyPreviewSimplePlanet(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESGAMEPLAYOBJECTUTIL_DESTROYPREVIEWSIMPLEPLANET_OFFSET))(EE32B1CCBFAD5A5B);
		}
	};
}

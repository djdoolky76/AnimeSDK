#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

#define E53D72D1AD022312_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0x8DB9F80)
#define E53D72D1AD022312__CTOR_OFFSET UNITYSDK_OFFSET(0x8DBA3C0)

inline static constexpr unsigned int E53D72D1AD022312_TypeDefinitionIndex = 21294;

class E53D72D1AD022312 : public ::System::Object
{
public:
	::UnityEngine::Vector3 B9BB59DA72BBFECF; // 0x10
	::UnityEngine::Vector3 F62A744FA405CBB7; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 A5E0B4C6F2060DE6, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E53D72D1AD022312__CTOR_OFFSET))(this, A5E0B4C6F2060DE6, E9B0D312D0999C8E);
	}

	::System::Boolean AAF6F7449369C67D(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + E53D72D1AD022312_AAF6F7449369C67D_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED, A24EE5200BB558B8);
	}
};

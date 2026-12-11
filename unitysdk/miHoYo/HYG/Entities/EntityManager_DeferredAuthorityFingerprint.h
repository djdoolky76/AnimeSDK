#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_DEFERREDAUTHORITYFINGERPRINT_MATCHES_OFFSET UNITYSDK_OFFSET(0xAAC9850)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_DEFERREDAUTHORITYFINGERPRINT__CTOR_OFFSET UNITYSDK_OFFSET(0xAABCF50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_DeferredAuthorityFingerprint_TypeDefinitionIndex = 4041;

	struct alignas(4) EntityManager_DeferredAuthorityFingerprint
	{
		::System::UInt64 _entityGuid; // 0x10
		::System::UInt32 _rawAuthorityUid; // 0x18
		::System::Boolean _isLocked; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 _groupId; // 0x20
		::System::UInt32 _lastAuthorityUid; // 0x24
		::System::UInt32 _curSceneAuthorityUid; // 0x28

		::System::Void _ctor(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 E62F3274D1B45420, ::System::Boolean B1AE64B9617AA12E, ::System::UInt32 ACEE1142FD700270, ::System::UInt32 E35B7A68658791A7, ::System::UInt32 FBC842C1F93E5FB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_DEFERREDAUTHORITYFINGERPRINT__CTOR_OFFSET))(this, FFD02C3754DD2B09, E62F3274D1B45420, B1AE64B9617AA12E, ACEE1142FD700270, E35B7A68658791A7, FBC842C1F93E5FB6);
		}

		/*
		::System::Boolean Matches(::miHoYo::HYG::Entities::EntityManager_DeferredAuthorityFingerprint EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager_DeferredAuthorityFingerprint))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_DEFERREDAUTHORITYFINGERPRINT_MATCHES_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ApplyEntityLockRsp; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_AF3BD98552320583_OFFSET UNITYSDK_OFFSET(0xAAD5C30)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_B4860391E90A5275_OFFSET UNITYSDK_OFFSET(0xAAD5C90)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_BF3431F63124B969_OFFSET UNITYSDK_OFFSET(0xAAD5C60)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_F62D84D45C4092E3_OFFSET UNITYSDK_OFFSET(0xAAD5BF0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552__CTOR_OFFSET UNITYSDK_OFFSET(0xAACDF10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_F425F37DDFB8C552_TypeDefinitionIndex = 4049;

	class EntityManager_F425F37DDFB8C552 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EntityManager* BC616BB28EA26010; // 0x10
		::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>* B3D4D46E716B7ACF; // 0x18
		::System::UInt64 FFD02C3754DD2B09; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552__CTOR_OFFSET))(this);
		}

		::System::Void F62D84D45C4092E3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_F62D84D45C4092E3_OFFSET))(this);
		}

		::System::Void AF3BD98552320583()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_AF3BD98552320583_OFFSET))(this);
		}

		::System::Void BF3431F63124B969()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_BF3431F63124B969_OFFSET))(this);
		}

		::System::Void B4860391E90A5275(::Proto::ApplyEntityLockRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F425F37DDFB8C552_B4860391E90A5275_OFFSET))(this, B211F7802949BF11);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore_ComponentBuffers; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER_BEGINUSINGBUFFERS_OFFSET UNITYSDK_OFFSET(0xA05C6E0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER_CREATEBUFFERS_OFFSET UNITYSDK_OFFSET(0xA05C970)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER_ENDUSINGBUFFERS_OFFSET UNITYSDK_OFFSET(0xA05CA20)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA05CB60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentBuffersManager_TypeDefinitionIndex = 2422;

	class EntityManagerCore_ComponentBuffersManager : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxDepth = 0x5; // 0x0
		::System::Collections::Generic::Stack_1<::System::Object*>* _stack; // 0x10
		::System::Int32 _depth; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManagerCore_ComponentBuffers* BeginUsingBuffers()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ComponentBuffers*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER_BEGINUSINGBUFFERS_OFFSET))(this);
		}

		::System::Void EndUsingBuffers(::miHoYo::HYG::Entities::EntityManagerCore_ComponentBuffers* A639E2EDA71DDFDA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore_ComponentBuffers*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER_ENDUSINGBUFFERS_OFFSET))(this, A639E2EDA71DDFDA);
		}

		static ::miHoYo::HYG::Entities::EntityManagerCore_ComponentBuffers* CreateBuffers()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ComponentBuffers*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTBUFFERSMANAGER_CREATEBUFFERS_OFFSET))();
		}
	};
}

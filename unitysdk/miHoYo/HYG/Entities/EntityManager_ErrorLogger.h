#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_ERRORLOGGER_LOG_OFFSET UNITYSDK_OFFSET(0xAAD4EA0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_ERRORLOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xAACA080)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_ErrorLogger_TypeDefinitionIndex = 4042;

	class EntityManager_ErrorLogger : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_ERRORLOGGER__CTOR_OFFSET))(this);
		}

		::System::Void Log(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_ERRORLOGGER_LOG_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

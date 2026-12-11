#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B960744153B9F1F1;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYBUFFERMANAGER_BEGINUSINGBUFFER_OFFSET UNITYSDK_OFFSET(0xA05CBA0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYBUFFERMANAGER_ENDUSINGBUFFER_OFFSET UNITYSDK_OFFSET(0xA05CDF0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYBUFFERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA05CF40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentArrayBufferManager_TypeDefinitionIndex = 2423;

	class EntityManagerCore_ComponentArrayBufferManager : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxDepth = 0x5; // 0x0
		::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::B960744153B9F1F1*>*>* _stack; // 0x10
		::System::Int32 _depth; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYBUFFERMANAGER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::B960744153B9F1F1*>* BeginUsingBuffer()
		{
			return ((::System::Collections::Generic::List_1<::B960744153B9F1F1*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYBUFFERMANAGER_BEGINUSINGBUFFER_OFFSET))(this);
		}

		::System::Void EndUsingBuffer(::System::Collections::Generic::List_1<::B960744153B9F1F1*>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::B960744153B9F1F1*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYBUFFERMANAGER_ENDUSINGBUFFER_OFFSET))(this, BB05D173188559F3);
		}
	};
}

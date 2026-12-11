#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_INITIALIZATIONEVENTATTRIBUTE_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0x146322A0)
#define SYSTEM_COMPONENTMODEL_INITIALIZATIONEVENTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14632290)

namespace System::ComponentModel
{
	inline static constexpr unsigned int InitializationEventAttribute_TypeDefinitionIndex = 49676;

	class InitializationEventAttribute : public ::System::Attribute
	{
	public:
		::System::String* _EventName_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* AE7193F34748BCC2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INITIALIZATIONEVENTATTRIBUTE__CTOR_OFFSET))(this, AE7193F34748BCC2);
		}

		::System::String* get_EventName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INITIALIZATIONEVENTATTRIBUTE_GET_EVENTNAME_OFFSET))(this);
		}
	};
}

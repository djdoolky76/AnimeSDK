#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_DATAERRORSCHANGEDEVENTARGS_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x14A24D10)
#define SYSTEM_COMPONENTMODEL_DATAERRORSCHANGEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A24CD0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int DataErrorsChangedEventArgs_TypeDefinitionIndex = 49983;

	class DataErrorsChangedEventArgs : public ::System::EventArgs
	{
	public:
		::System::String* _propertyName; // 0x10

		::System::Void _ctor(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DATAERRORSCHANGEDEVENTARGS__CTOR_OFFSET))(this, B2CD6F0768FA5797);
		}

		::System::String* get_PropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DATAERRORSCHANGEDEVENTARGS_GET_PROPERTYNAME_OFFSET))(this);
		}
	};
}

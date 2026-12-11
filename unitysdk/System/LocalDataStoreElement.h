#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_LOCALDATASTOREELEMENT_GET_COOKIE_OFFSET UNITYSDK_OFFSET(0x143C34E0)
#define SYSTEM_LOCALDATASTOREELEMENT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x143C3510)
#define SYSTEM_LOCALDATASTOREELEMENT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x143C34F0)
#define SYSTEM_LOCALDATASTOREELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x143C3500)

namespace System
{
	inline static constexpr unsigned int LocalDataStoreElement_TypeDefinitionIndex = 43390;

	class LocalDataStoreElement : public ::System::Object
	{
	public:
		::System::Object* m_value; // 0x10
		::System::Int64 m_cookie; // 0x18

		::System::Void _ctor(::System::Int64 B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTOREELEMENT__CTOR_OFFSET))(this, B59F3FA786374354);
		}

		::System::Int64 get_Cookie()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTOREELEMENT_GET_COOKIE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTOREELEMENT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTOREELEMENT_GET_VALUE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_GHOSTPROPERTYDRIVER_PROPERTYREF_GET_HASNAME_OFFSET UNITYSDK_OFFSET(0x16E62AD0)
#define MOLEMOLE_GHOSTPROPERTYDRIVER_PROPERTYREF_GET_PROPERTYID_OFFSET UNITYSDK_OFFSET(0x16E62AF0)
#define MOLEMOLE_GHOSTPROPERTYDRIVER_PROPERTYREF__CTOR_OFFSET UNITYSDK_OFFSET(0x16E62B90)

namespace MoleMole
{
	inline static constexpr unsigned int GhostPropertyDriver_PropertyRef_TypeDefinitionIndex = 84470;

	class GhostPropertyDriver_PropertyRef : public ::System::Object
	{
	public:
		::System::String* shaderPropertyName; // 0x10
		::System::Boolean _idCached; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 _cachedId; // 0x1C
		::System::String* _cachedName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_PROPERTYREF__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_PROPERTYREF_GET_HASNAME_OFFSET))(this);
		}

		::System::Int32 get_PropertyID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_PROPERTYREF_GET_PROPERTYID_OFFSET))(this);
		}
	};
}

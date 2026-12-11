#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_INTSECURITY_UNSAFEGETFULLPATH_OFFSET UNITYSDK_OFFSET(0x14AEE130)

namespace System::ComponentModel
{
	inline static constexpr unsigned int IntSecurity_TypeDefinitionIndex = 50573;

	class IntSecurity : public ::System::Object
	{
	public:
		static ::System::String* UnsafeGetFullPath(::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INTSECURITY_UNSAFEGETFULLPATH_OFFSET))(F13DBDEDEC1CD97D);
		}
	};
}

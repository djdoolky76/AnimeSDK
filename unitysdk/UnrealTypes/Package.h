#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnrealTypes/Object.h"
#include "unitysdk/UnrealTypes/FObjectInitializer.h"

namespace System { class String; }

#define UNREALTYPES_PACKAGE_DISPOSEGENIMPL_OFFSET UNITYSDK_OFFSET(0x1F74E560)
#define UNREALTYPES_PACKAGE_DISPOSEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1F74E570)
#define UNREALTYPES_PACKAGE_INITIALIZEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1F74E550)
#define UNREALTYPES_PACKAGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1F74E540)
#define UNREALTYPES_PACKAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F74B910)

namespace UnrealTypes
{
	inline static constexpr unsigned int Package_TypeDefinitionIndex = 28690;

	class Package : public ::UnrealTypes::Object
	{
	public:
		::System::Void _ctor(::UnrealTypes::Object* outer, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNREALTYPES_PACKAGE__CTOR_OFFSET))(this, outer, name);
		}

		::System::Void _ctor_1(::UnrealTypes::FObjectInitializer& initializer)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::FObjectInitializer&))((::PBYTE)hIl2Cpp + UNREALTYPES_PACKAGE__CTOR_1_OFFSET))(this, initializer);
		}

		::System::Void InitializeProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_PACKAGE_INITIALIZEPROPERTIES_OFFSET))(this);
		}

		::System::Void DisposeGenImpl(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNREALTYPES_PACKAGE_DISPOSEGENIMPL_OFFSET))(this, disposing);
		}

		::System::Void DisposeProperties(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNREALTYPES_PACKAGE_DISPOSEPROPERTIES_OFFSET))(this, disposing);
		}
	};
}

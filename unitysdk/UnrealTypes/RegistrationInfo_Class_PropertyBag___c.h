#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Class; }

#define UNREALTYPES_REGISTRATIONINFO_CLASS_PROPERTYBAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F751D40)
#define UNREALTYPES_REGISTRATIONINFO_CLASS_PROPERTYBAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F751D80)
#define UNREALTYPES_REGISTRATIONINFO_CLASS_PROPERTYBAG___C___CCTOR_B__3_0_OFFSET UNITYSDK_OFFSET(0x1F751D90)

namespace UnrealTypes
{
	inline static constexpr unsigned int RegistrationInfo_Class_PropertyBag___c_TypeDefinitionIndex = 28764;

	class RegistrationInfo_Class_PropertyBag___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_PropertyBag___c_TypeDefinitionIndex)->GetStaticField(0x26580);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_CLASS_PROPERTYBAG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_CLASS_PROPERTYBAG___C__CTOR_OFFSET))(this);
		}

		::UnrealTypes::Class* __cctor_b__3_0()
		{
			return ((::UnrealTypes::Class*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_CLASS_PROPERTYBAG___C___CCTOR_B__3_0_OFFSET))(this);
		}
	};
}

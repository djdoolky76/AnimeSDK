#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Class; }
namespace UnrealTypes { class Enum; }
namespace UnrealTypes { class ICppStructOps; }
namespace UnrealTypes { class ScriptStruct; }

#define UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F753E40)
#define UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F753E80)
#define UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_0_OFFSET UNITYSDK_OFFSET(0x1F753E90)
#define UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_1_OFFSET UNITYSDK_OFFSET(0x1F753EF0)
#define UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_2_OFFSET UNITYSDK_OFFSET(0x1F753F50)
#define UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_3_OFFSET UNITYSDK_OFFSET(0x1F753FB0)
#define UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_4_OFFSET UNITYSDK_OFFSET(0x1F754010)

namespace UnrealTypes
{
	inline static constexpr unsigned int RegistrationInfo_ScriptStruct_FPropertyBagPropertyDesc___c_TypeDefinitionIndex = 28755;

	class RegistrationInfo_ScriptStruct_FPropertyBagPropertyDesc___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_ScriptStruct_FPropertyBagPropertyDesc___c_TypeDefinitionIndex)->GetStaticField(0x26660);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C__CTOR_OFFSET))(this);
		}

		::UnrealTypes::Class* __cctor_b__9_0()
		{
			return ((::UnrealTypes::Class*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_0_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__9_1()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_1_OFFSET))(this);
		}

		::UnrealTypes::Enum* __cctor_b__9_2()
		{
			return ((::UnrealTypes::Enum*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_2_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__9_3()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_3_OFFSET))(this);
		}

		::UnrealTypes::ICppStructOps* __cctor_b__9_4()
		{
			return ((::UnrealTypes::ICppStructOps*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_REGISTRATIONINFO_SCRIPTSTRUCT_FPROPERTYBAGPROPERTYDESC___C___CCTOR_B__9_4_OFFSET))(this);
		}
	};
}

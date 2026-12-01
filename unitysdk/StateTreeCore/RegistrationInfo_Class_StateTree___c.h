#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Class; }
namespace UnrealTypes { class ScriptStruct; }

#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x2176FDA0)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x2176FDE0)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_0_OFFSET UNITYSDK_OFFSET(0x2176FDF0)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_1_OFFSET UNITYSDK_OFFSET(0x2176FE50)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_2_OFFSET UNITYSDK_OFFSET(0x2176FEB0)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_3_OFFSET UNITYSDK_OFFSET(0x2176FF10)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_4_OFFSET UNITYSDK_OFFSET(0x2176FF70)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_5_OFFSET UNITYSDK_OFFSET(0x2176FFD0)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_6_OFFSET UNITYSDK_OFFSET(0x21770030)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_7_OFFSET UNITYSDK_OFFSET(0x21770090)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_8_OFFSET UNITYSDK_OFFSET(0x217700F0)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_9_OFFSET UNITYSDK_OFFSET(0x21770150)

namespace StateTreeCore
{
	inline static constexpr unsigned int RegistrationInfo_Class_StateTree___c_TypeDefinitionIndex = 31853;

	class RegistrationInfo_Class_StateTree___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_StateTree___c_TypeDefinitionIndex)->GetStaticField(0x28B00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C__CTOR_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_0()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_0_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_1()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_1_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_2()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_2_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_3()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_3_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_4()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_4_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_5()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_5_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_6()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_6_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_7()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_7_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* __cctor_b__22_8()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_8_OFFSET))(this);
		}

		::UnrealTypes::Class* __cctor_b__22_9()
		{
			return ((::UnrealTypes::Class*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREE___C___CCTOR_B__22_9_OFFSET))(this);
		}
	};
}

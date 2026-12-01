#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Class; }
namespace UnrealTypes { class ClassParams; }

#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREESCHEMA_ENSURERUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x2170D340)
#define STATETREECORE_REGISTRATIONINFO_CLASS_STATETREESCHEMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x2170D200)

namespace StateTreeCore
{
	inline static constexpr unsigned int RegistrationInfo_Class_StateTreeSchema_TypeDefinitionIndex = 32015;

	class RegistrationInfo_Class_StateTreeSchema : public ::System::Object
	{
	public:
		static ::UnrealTypes::Class** StaticGet_Class()
		{
			return (::UnrealTypes::Class**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_StateTreeSchema_TypeDefinitionIndex)->GetStaticField(0x29370);
		}
		static ::UnrealTypes::ClassParams** StaticGet_ClassParams()
		{
			return (::UnrealTypes::ClassParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_StateTreeSchema_TypeDefinitionIndex)->GetStaticField(0x29378);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREESCHEMA__CCTOR_OFFSET))();
		}

		static ::System::Void EnsureRuntimeInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_CLASS_STATETREESCHEMA_ENSURERUNTIMEINITIALIZE_OFFSET))();
		}
	};
}

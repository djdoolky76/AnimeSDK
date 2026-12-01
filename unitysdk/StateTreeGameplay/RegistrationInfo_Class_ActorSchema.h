#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/FObjectInitializer.h"

namespace UnrealTypes { class Class; }
namespace UnrealTypes { class ClassParams; }
namespace UnrealTypes { class ClassPropertyParams; }
namespace UnrealTypes { class Object; }
namespace UnrealTypes { class PropertyParamsBase; }

#define STATETREEGAMEPLAY_REGISTRATIONINFO_CLASS_ACTORSCHEMA_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1FFA3FB0)
#define STATETREEGAMEPLAY_REGISTRATIONINFO_CLASS_ACTORSCHEMA_ENSURERUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x1FFA42C0)
#define STATETREEGAMEPLAY_REGISTRATIONINFO_CLASS_ACTORSCHEMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFA4000)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int RegistrationInfo_Class_ActorSchema_TypeDefinitionIndex = 81302;

	class RegistrationInfo_Class_ActorSchema : public ::System::Object
	{
	public:
		static ::UnrealTypes::ClassParams** StaticGet_ClassParams()
		{
			return (::UnrealTypes::ClassParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_ActorSchema_TypeDefinitionIndex)->GetStaticField(0x52B40);
		}
		static ::UnrealTypes::ClassPropertyParams** StaticGet_Property_ActorClass()
		{
			return (::UnrealTypes::ClassPropertyParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_ActorSchema_TypeDefinitionIndex)->GetStaticField(0x52B48);
		}
		static ::UnrealTypes::Class** StaticGet_Class()
		{
			return (::UnrealTypes::Class**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_ActorSchema_TypeDefinitionIndex)->GetStaticField(0x52B50);
		}
		static ::Il2CppArray<::UnrealTypes::PropertyParamsBase*>** StaticGet_Properties()
		{
			return (::Il2CppArray<::UnrealTypes::PropertyParamsBase*>**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Class_ActorSchema_TypeDefinitionIndex)->GetStaticField(0x52B58);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_REGISTRATIONINFO_CLASS_ACTORSCHEMA__CCTOR_OFFSET))();
		}

		static ::UnrealTypes::Object* Constructor(::UnrealTypes::FObjectInitializer& initializer)
		{
			return ((::UnrealTypes::Object*(*)(::UnrealTypes::FObjectInitializer&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_REGISTRATIONINFO_CLASS_ACTORSCHEMA_CONSTRUCTOR_OFFSET))(initializer);
		}

		static ::System::Void EnsureRuntimeInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_REGISTRATIONINFO_CLASS_ACTORSCHEMA_ENSURERUNTIMEINITIALIZE_OFFSET))();
		}
	};
}

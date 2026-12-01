#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Enum; }
namespace UnrealTypes { class EnumParams; }

#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREEEXTERNALDATAREQUIREMENT_ENSURERUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x216BC980)
#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREEEXTERNALDATAREQUIREMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x216BC870)

namespace StateTreeCore
{
	inline static constexpr unsigned int RegistrationInfo_Enum_StateTreeExternalDataRequirement_TypeDefinitionIndex = 32069;

	class RegistrationInfo_Enum_StateTreeExternalDataRequirement : public ::System::Object
	{
	public:
		static ::UnrealTypes::EnumParams** StaticGet_EnumParams()
		{
			return (::UnrealTypes::EnumParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeExternalDataRequirement_TypeDefinitionIndex)->GetStaticField(0x28F60);
		}
		static ::UnrealTypes::Enum** StaticGet_Enum()
		{
			return (::UnrealTypes::Enum**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeExternalDataRequirement_TypeDefinitionIndex)->GetStaticField(0x28F68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREEEXTERNALDATAREQUIREMENT__CCTOR_OFFSET))();
		}

		static ::System::Void EnsureRuntimeInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREEEXTERNALDATAREQUIREMENT_ENSURERUNTIMEINITIALIZE_OFFSET))();
		}
	};
}

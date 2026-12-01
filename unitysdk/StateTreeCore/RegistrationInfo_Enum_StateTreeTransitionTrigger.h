#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Enum; }
namespace UnrealTypes { class EnumParams; }

#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONTRIGGER_ENSURERUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x2178C1B0)
#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONTRIGGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x2178C0A0)

namespace StateTreeCore
{
	inline static constexpr unsigned int RegistrationInfo_Enum_StateTreeTransitionTrigger_TypeDefinitionIndex = 32053;

	class RegistrationInfo_Enum_StateTreeTransitionTrigger : public ::System::Object
	{
	public:
		static ::UnrealTypes::Enum** StaticGet_Enum()
		{
			return (::UnrealTypes::Enum**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeTransitionTrigger_TypeDefinitionIndex)->GetStaticField(0x29280);
		}
		static ::UnrealTypes::EnumParams** StaticGet_EnumParams()
		{
			return (::UnrealTypes::EnumParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeTransitionTrigger_TypeDefinitionIndex)->GetStaticField(0x29288);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONTRIGGER__CCTOR_OFFSET))();
		}

		static ::System::Void EnsureRuntimeInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONTRIGGER_ENSURERUNTIMEINITIALIZE_OFFSET))();
		}
	};
}

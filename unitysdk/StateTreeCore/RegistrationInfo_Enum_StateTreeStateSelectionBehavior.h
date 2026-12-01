#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Enum; }
namespace UnrealTypes { class EnumParams; }

#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREESTATESELECTIONBEHAVIOR_ENSURERUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x2166EAD0)
#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREESTATESELECTIONBEHAVIOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x2166E9C0)

namespace StateTreeCore
{
	inline static constexpr unsigned int RegistrationInfo_Enum_StateTreeStateSelectionBehavior_TypeDefinitionIndex = 32052;

	class RegistrationInfo_Enum_StateTreeStateSelectionBehavior : public ::System::Object
	{
	public:
		static ::UnrealTypes::Enum** StaticGet_Enum()
		{
			return (::UnrealTypes::Enum**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeStateSelectionBehavior_TypeDefinitionIndex)->GetStaticField(0x29000);
		}
		static ::UnrealTypes::EnumParams** StaticGet_EnumParams()
		{
			return (::UnrealTypes::EnumParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeStateSelectionBehavior_TypeDefinitionIndex)->GetStaticField(0x29008);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREESTATESELECTIONBEHAVIOR__CCTOR_OFFSET))();
		}

		static ::System::Void EnsureRuntimeInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREESTATESELECTIONBEHAVIOR_ENSURERUNTIMEINITIALIZE_OFFSET))();
		}
	};
}

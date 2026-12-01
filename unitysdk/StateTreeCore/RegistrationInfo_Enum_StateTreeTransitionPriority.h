#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Enum; }
namespace UnrealTypes { class EnumParams; }

#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONPRIORITY_ENSURERUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x217B2AE0)
#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONPRIORITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x217B29D0)

namespace StateTreeCore
{
	inline static constexpr unsigned int RegistrationInfo_Enum_StateTreeTransitionPriority_TypeDefinitionIndex = 32054;

	class RegistrationInfo_Enum_StateTreeTransitionPriority : public ::System::Object
	{
	public:
		static ::UnrealTypes::Enum** StaticGet_Enum()
		{
			return (::UnrealTypes::Enum**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeTransitionPriority_TypeDefinitionIndex)->GetStaticField(0x29290);
		}
		static ::UnrealTypes::EnumParams** StaticGet_EnumParams()
		{
			return (::UnrealTypes::EnumParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeTransitionPriority_TypeDefinitionIndex)->GetStaticField(0x29298);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONPRIORITY__CCTOR_OFFSET))();
		}

		static ::System::Void EnsureRuntimeInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREETRANSITIONPRIORITY_ENSURERUNTIMEINITIALIZE_OFFSET))();
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Enum; }
namespace UnrealTypes { class EnumParams; }

#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREECONDITIONEVALUATIONMODE_ENSURERUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x21555390)
#define STATETREECORE_REGISTRATIONINFO_ENUM_STATETREECONDITIONEVALUATIONMODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x21555280)

namespace StateTreeCore
{
	inline static constexpr unsigned int RegistrationInfo_Enum_StateTreeConditionEvaluationMode_TypeDefinitionIndex = 31899;

	class RegistrationInfo_Enum_StateTreeConditionEvaluationMode : public ::System::Object
	{
	public:
		static ::UnrealTypes::EnumParams** StaticGet_EnumParams()
		{
			return (::UnrealTypes::EnumParams**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeConditionEvaluationMode_TypeDefinitionIndex)->GetStaticField(0x28940);
		}
		static ::UnrealTypes::Enum** StaticGet_Enum()
		{
			return (::UnrealTypes::Enum**)Il2CppClass::FromTypeDefinitionIndex(RegistrationInfo_Enum_StateTreeConditionEvaluationMode_TypeDefinitionIndex)->GetStaticField(0x28948);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREECONDITIONEVALUATIONMODE__CCTOR_OFFSET))();
		}

		static ::System::Void EnsureRuntimeInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_REGISTRATIONINFO_ENUM_STATETREECONDITIONEVALUATIONMODE_ENSURERUNTIMEINITIALIZE_OFFSET))();
		}
	};
}

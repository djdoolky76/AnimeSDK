#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TypeCode.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_GETGENERICTYPEARGUMENTFROMHIERARCHY_OFFSET UNITYSDK_OFFSET(0x14C05830)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_GETNICETYPENAME_OFFSET UNITYSDK_OFFSET(0x14C05AF0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_GETVALUETYPE_OFFSET UNITYSDK_OFFSET(0x14C05790)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_ISINT_OFFSET UNITYSDK_OFFSET(0x14C05AE0)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int TypeHelpers_TypeDefinitionIndex = 51674;

	class TypeHelpers : public ::System::Object
	{
	public:
		static ::System::Type* GetValueType(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Type*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_GETVALUETYPE_OFFSET))(E5FB7B2459A7C620);
		}

		static ::System::Type* GetGenericTypeArgumentFromHierarchy(::System::Type* F001312809ED3B48, ::System::Type* FE19A7E8948A86B1, ::System::Int32 F9014FDA56366183)
		{
			return ((::System::Type*(*)(::System::Type*, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_GETGENERICTYPEARGUMENTFROMHIERARCHY_OFFSET))(F001312809ED3B48, FE19A7E8948A86B1, F9014FDA56366183);
		}

		static ::System::Boolean IsInt(::System::TypeCode F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::TypeCode))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_ISINT_OFFSET))(F001312809ED3B48);
		}

		static ::System::String* GetNiceTypeName(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_TYPEHELPERS_GETNICETYPENAME_OFFSET))(F001312809ED3B48);
		}
	};
}

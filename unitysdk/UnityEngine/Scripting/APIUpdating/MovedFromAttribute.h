#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Scripting/APIUpdating/MovedFromAttributeData.h"

namespace System { class String; }

#define UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15074F40)
#define UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15074F10)

namespace UnityEngine::Scripting::APIUpdating
{
	inline static constexpr unsigned int MovedFromAttribute_TypeDefinitionIndex = 52461;

	class MovedFromAttribute : public ::System::Attribute
	{
	public:
		::UnityEngine::Scripting::APIUpdating::MovedFromAttributeData data; // 0x10

		::System::Void _ctor(::System::Boolean B8DD3E94DD5DF02C, ::System::String* FC757ADCCC37C01E, ::System::String* A483240B0C819021, ::System::String* E2E5EB622AEE54BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE__CTOR_OFFSET))(this, B8DD3E94DD5DF02C, FC757ADCCC37C01E, A483240B0C819021, E2E5EB622AEE54BD);
		}

		::System::Void _ctor_1(::System::String* FC757ADCCC37C01E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE__CTOR_1_OFFSET))(this, FC757ADCCC37C01E);
		}
	};
}

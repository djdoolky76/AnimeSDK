#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define UNITY_COLLECTIONS_GENERATETESTSFORBURSTCOMPATIBILITYATTRIBUTE_SET_GENERICTYPEARGUMENTS_OFFSET UNITYSDK_OFFSET(0x14B40BA0)
#define UNITY_COLLECTIONS_GENERATETESTSFORBURSTCOMPATIBILITYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B40BB0)

namespace Unity::Collections
{
	inline static constexpr unsigned int GenerateTestsForBurstCompatibilityAttribute_TypeDefinitionIndex = 59474;

	class GenerateTestsForBurstCompatibilityAttribute : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Type*>* _GenericTypeArguments_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_GENERATETESTSFORBURSTCOMPATIBILITYATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void set_GenericTypeArguments(::Il2CppArray<::System::Type*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_GENERATETESTSFORBURSTCOMPATIBILITYATTRIBUTE_SET_GENERICTYPEARGUMENTS_OFFSET))(this, E195662459BB85EA);
		}
	};
}

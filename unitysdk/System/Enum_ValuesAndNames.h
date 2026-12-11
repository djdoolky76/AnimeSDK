#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_ENUM_VALUESANDNAMES__CTOR_OFFSET UNITYSDK_OFFSET(0x14232950)

namespace System
{
	inline static constexpr unsigned int Enum_ValuesAndNames_TypeDefinitionIndex = 42362;

	class Enum_ValuesAndNames : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* Names; // 0x10
		::Il2CppArray<::System::UInt64>* Values; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::UInt64>* A9379432D16BBB8D, ::Il2CppArray<::System::String*>* FB6ADCF87CD8CABE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_VALUESANDNAMES__CTOR_OFFSET))(this, A9379432D16BBB8D, FB6ADCF87CD8CABE);
		}
	};
}

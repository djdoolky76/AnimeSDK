#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NEWTONSOFT_JSON_UTILITIES_ENUMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1440E9C0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int EnumInfo_TypeDefinitionIndex = 55518;

	class EnumInfo : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* Names; // 0x10
		::Il2CppArray<::System::UInt64>* Values; // 0x18
		::Il2CppArray<::System::String*>* ResolvedNames; // 0x20
		::System::Boolean IsFlags; // 0x28

		::System::Void _ctor(::System::Boolean BC6BEA55BEF7865F, ::Il2CppArray<::System::UInt64>* A9379432D16BBB8D, ::Il2CppArray<::System::String*>* FB6ADCF87CD8CABE, ::Il2CppArray<::System::String*>* EAEC77B4FE73238E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMINFO__CTOR_OFFSET))(this, BC6BEA55BEF7865F, A9379432D16BBB8D, FB6ADCF87CD8CABE, EAEC77B4FE73238E);
		}
	};
}

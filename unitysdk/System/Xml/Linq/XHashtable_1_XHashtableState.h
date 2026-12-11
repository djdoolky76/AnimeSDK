#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XHashtable_1_XHashtableState_TypeDefinitionIndex = 60852;

	template <typename T>
	class XHashtable_1_XHashtableState : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* _buckets; // 0x0
		::Il2CppArray<::System::Object*>* _entries; // 0x0
		::System::Int32 _numEntries; // 0x0
		::System::Object* _extractKey; // 0x0
	};
}

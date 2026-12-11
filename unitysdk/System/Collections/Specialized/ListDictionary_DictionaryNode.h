#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_DICTIONARYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE8060)

namespace System::Collections::Specialized
{
	inline static constexpr unsigned int ListDictionary_DictionaryNode_TypeDefinitionIndex = 50558;

	class ListDictionary_DictionaryNode : public ::System::Object
	{
	public:
		::System::Object* value; // 0x10
		::System::Object* key; // 0x18
		::System::Collections::Specialized::ListDictionary_DictionaryNode* next; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_DICTIONARYNODE__CTOR_OFFSET))(this);
		}
	};
}

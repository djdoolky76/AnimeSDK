#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AB356EC44496E28C;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_TAGARCHETYPEQUERY_GET_MATCHEDENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0x9F4B7A0)
#define MIHOYO_HYG_ENTITIES_TAGARCHETYPEQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4B700)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TagArchetypeQuery_TypeDefinitionIndex = 23476;

	class TagArchetypeQuery : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::AB356EC44496E28C*>* matchedGroups; // 0x10
		::System::Int32 allBits; // 0x18
		::System::Int32 noneBits; // 0x1C
		::System::Int32 anyBits; // 0x20
		::System::Int32 cachedVersion; // 0x24

		::System::Void _ctor(::System::Int32 B6E1F3CAE3CB05DC, ::System::Int32 B980A14F24B7552C, ::System::Int32 B64C64DA8E911B76)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGARCHETYPEQUERY__CTOR_OFFSET))(this, B6E1F3CAE3CB05DC, B980A14F24B7552C, B64C64DA8E911B76);
		}

		::System::Int32 get_MatchedEntityCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGARCHETYPEQUERY_GET_MATCHEDENTITYCOUNT_OFFSET))(this);
		}
	};
}

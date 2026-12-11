#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class BasicList; }

#define PROTOBUF_META_BASICLIST_GROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x712CB20)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int BasicList_Group_TypeDefinitionIndex = 35995;

	class BasicList_Group : public ::System::Object
	{
	public:
		::ProtoBuf::Meta::BasicList* Items; // 0x10
		::System::Int32 First; // 0x18

		::System::Void _ctor(::System::Int32 B2F74ABFCB1811C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_GROUP__CTOR_OFFSET))(this, B2F74ABFCB1811C7);
		}
	};
}

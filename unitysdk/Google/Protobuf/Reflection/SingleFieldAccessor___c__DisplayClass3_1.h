#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf::Reflection { class OneofAccessor; }

#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR___C__DISPLAYCLASS3_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5F080)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR___C__DISPLAYCLASS3_1___CTOR_B__2_OFFSET UNITYSDK_OFFSET(0x13C5F3E0)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR___C__DISPLAYCLASS3_1___CTOR_B__3_OFFSET UNITYSDK_OFFSET(0x13C5F540)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int SingleFieldAccessor___c__DisplayClass3_1_TypeDefinitionIndex = 56067;

	class SingleFieldAccessor___c__DisplayClass3_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::Google::Protobuf::Reflection::OneofAccessor* oneofAccessor; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR___C__DISPLAYCLASS3_1__CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__2(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR___C__DISPLAYCLASS3_1___CTOR_B__2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void __ctor_b__3(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR___C__DISPLAYCLASS3_1___CTOR_B__3_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

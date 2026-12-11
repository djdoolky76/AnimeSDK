#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MEMORYCELLSMAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA1610)
#define PROTO_MEMORYCELLSMAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA1630)
#define PROTO_MEMORYCELLSMAP___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x7CA1640)

namespace Proto
{
	inline static constexpr unsigned int MemoryCellsMap___c_TypeDefinitionIndex = 38550;

	class MemoryCellsMap___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryCellsMap___c_TypeDefinitionIndex)->GetStaticField(0x1EE40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}

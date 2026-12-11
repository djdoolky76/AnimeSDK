#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MEMORYI32CELLSMAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C26B90)
#define PROTO_MEMORYI32CELLSMAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C26BD0)
#define PROTO_MEMORYI32CELLSMAP___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7C26BE0)

namespace Proto
{
	inline static constexpr unsigned int MemoryI32CellsMap___c_TypeDefinitionIndex = 38308;

	class MemoryI32CellsMap___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryI32CellsMap___c_TypeDefinitionIndex)->GetStaticField(0x1EAF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

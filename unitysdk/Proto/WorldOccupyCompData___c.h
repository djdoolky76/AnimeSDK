#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDOCCUPYCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6490900)
#define PROTO_WORLDOCCUPYCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6490920)
#define PROTO_WORLDOCCUPYCOMPDATA___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x6490930)

namespace Proto
{
	inline static constexpr unsigned int WorldOccupyCompData___c_TypeDefinitionIndex = 29712;

	class WorldOccupyCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldOccupyCompData___c_TypeDefinitionIndex)->GetStaticField(0x14C18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCINCREASEFAVORDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FCC0F0)
#define PROTO_NPCINCREASEFAVORDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FCC110)
#define PROTO_NPCINCREASEFAVORDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7FCC120)

namespace Proto
{
	inline static constexpr unsigned int NpcIncreaseFavorData___c_TypeDefinitionIndex = 40193;

	class NpcIncreaseFavorData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcIncreaseFavorData___c_TypeDefinitionIndex)->GetStaticField(0x20440, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACHIEVEMENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6533FA0)
#define PROTO_ACHIEVEMENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6533FC0)
#define PROTO_ACHIEVEMENT___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x6533FD0)

namespace Proto
{
	inline static constexpr unsigned int Achievement___c_TypeDefinitionIndex = 30122;

	class Achievement___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Achievement___c_TypeDefinitionIndex)->GetStaticField(0x14DC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}

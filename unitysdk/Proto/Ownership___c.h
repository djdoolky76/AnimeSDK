#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OWNERSHIP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x716A290)
#define PROTO_OWNERSHIP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x716A2B0)
#define PROTO_OWNERSHIP___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x716A2C0)

namespace Proto
{
	inline static constexpr unsigned int Ownership___c_TypeDefinitionIndex = 36152;

	class Ownership___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Ownership___c_TypeDefinitionIndex)->GetStaticField(0x1CA70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__43_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP___C___CCTOR_B__43_0_OFFSET))(this);
		}
	};
}

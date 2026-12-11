#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UINT64LIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C5FCC0)
#define PROTO_UINT64LIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5FD00)
#define PROTO_UINT64LIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7C5FD10)

namespace Proto
{
	inline static constexpr unsigned int Uint64List___c_TypeDefinitionIndex = 38458;

	class Uint64List___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Uint64List___c_TypeDefinitionIndex)->GetStaticField(0x1F088, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UINT64LIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

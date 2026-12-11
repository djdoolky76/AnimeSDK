#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GALAXY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BCA100)
#define PROTO_GALAXY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BCA120)
#define PROTO_GALAXY___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x6BCA130)

namespace Proto
{
	inline static constexpr unsigned int Galaxy___c_TypeDefinitionIndex = 33594;

	class Galaxy___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Galaxy___c_TypeDefinitionIndex)->GetStaticField(0x19758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}

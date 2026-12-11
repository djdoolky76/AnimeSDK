#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UINT32PAIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F30160)
#define PROTO_UINT32PAIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F30180)
#define PROTO_UINT32PAIR___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7F30190)

namespace Proto
{
	inline static constexpr unsigned int Uint32Pair___c_TypeDefinitionIndex = 39798;

	class Uint32Pair___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Uint32Pair___c_TypeDefinitionIndex)->GetStaticField(0x1FFF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

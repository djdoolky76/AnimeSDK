#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TUTUCARDPLAYERTIMEOUTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E7F40)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74E7F80)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x74E7F90)

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayerTimeoutInfo___c_TypeDefinitionIndex = 37830;

	class TutuCardPlayerTimeoutInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayerTimeoutInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E898, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

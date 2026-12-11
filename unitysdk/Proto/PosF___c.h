#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_POSF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67F1240)
#define PROTO_POSF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67F1260)
#define PROTO_POSF___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x67F1270)

namespace Proto
{
	inline static constexpr unsigned int PosF___c_TypeDefinitionIndex = 26625;

	class PosF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PosF___c_TypeDefinitionIndex)->GetStaticField(0x170F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POSF___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}

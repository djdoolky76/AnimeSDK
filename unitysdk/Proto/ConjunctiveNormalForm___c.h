#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CONJUNCTIVENORMALFORM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6564830)
#define PROTO_CONJUNCTIVENORMALFORM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6564850)
#define PROTO_CONJUNCTIVENORMALFORM___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6564860)

namespace Proto
{
	inline static constexpr unsigned int ConjunctiveNormalForm___c_TypeDefinitionIndex = 30241;

	class ConjunctiveNormalForm___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConjunctiveNormalForm___c_TypeDefinitionIndex)->GetStaticField(0x15448, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

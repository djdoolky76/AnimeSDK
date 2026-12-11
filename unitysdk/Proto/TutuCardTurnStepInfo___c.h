#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TUTUCARDTURNSTEPINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D21D0)
#define PROTO_TUTUCARDTURNSTEPINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73D2210)
#define PROTO_TUTUCARDTURNSTEPINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x73D2220)

namespace Proto
{
	inline static constexpr unsigned int TutuCardTurnStepInfo___c_TypeDefinitionIndex = 37232;

	class TutuCardTurnStepInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutuCardTurnStepInfo___c_TypeDefinitionIndex)->GetStaticField(0x1DF08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}

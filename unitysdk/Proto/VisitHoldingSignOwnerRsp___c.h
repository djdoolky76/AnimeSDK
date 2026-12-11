#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VISITHOLDINGSIGNOWNERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E34FB0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E34FF0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7E35000)

namespace Proto
{
	inline static constexpr unsigned int VisitHoldingSignOwnerRsp___c_TypeDefinitionIndex = 39489;

	class VisitHoldingSignOwnerRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VisitHoldingSignOwnerRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FAA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

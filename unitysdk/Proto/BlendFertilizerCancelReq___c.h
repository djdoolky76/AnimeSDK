#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BLENDFERTILIZERCANCELREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7447780)
#define PROTO_BLENDFERTILIZERCANCELREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74477C0)
#define PROTO_BLENDFERTILIZERCANCELREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x74477D0)

namespace Proto
{
	inline static constexpr unsigned int BlendFertilizerCancelReq___c_TypeDefinitionIndex = 37464;

	class BlendFertilizerCancelReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BlendFertilizerCancelReq___c_TypeDefinitionIndex)->GetStaticField(0x1DFD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

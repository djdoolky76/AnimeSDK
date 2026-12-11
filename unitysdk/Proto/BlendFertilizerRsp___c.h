#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BLENDFERTILIZERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72C3390)
#define PROTO_BLENDFERTILIZERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72C33D0)
#define PROTO_BLENDFERTILIZERRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x72C33E0)

namespace Proto
{
	inline static constexpr unsigned int BlendFertilizerRsp___c_TypeDefinitionIndex = 36925;

	class BlendFertilizerRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BlendFertilizerRsp___c_TypeDefinitionIndex)->GetStaticField(0x1D5C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

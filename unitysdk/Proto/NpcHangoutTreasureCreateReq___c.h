#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCHANGOUTTREASURECREATEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67AFCE0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67AFD20)
#define PROTO_NPCHANGOUTTREASURECREATEREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x67AFD30)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutTreasureCreateReq___c_TypeDefinitionIndex = 31635;

	class NpcHangoutTreasureCreateReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutTreasureCreateReq___c_TypeDefinitionIndex)->GetStaticField(0x16BA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}

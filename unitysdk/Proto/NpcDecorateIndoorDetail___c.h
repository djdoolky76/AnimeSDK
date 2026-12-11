#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDECORATEINDOORDETAIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F63E30)
#define PROTO_NPCDECORATEINDOORDETAIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F63E70)
#define PROTO_NPCDECORATEINDOORDETAIL___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x6F63E80)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorDetail___c_TypeDefinitionIndex = 35017;

	class NpcDecorateIndoorDetail___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorDetail___c_TypeDefinitionIndex)->GetStaticField(0x1B888, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}

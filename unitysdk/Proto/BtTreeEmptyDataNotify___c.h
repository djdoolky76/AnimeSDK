#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BTTREEEMPTYDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8107420)
#define PROTO_BTTREEEMPTYDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8107460)
#define PROTO_BTTREEEMPTYDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8107470)

namespace Proto
{
	inline static constexpr unsigned int BtTreeEmptyDataNotify___c_TypeDefinitionIndex = 27678;

	class BtTreeEmptyDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BtTreeEmptyDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x209D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDECORATEINDOORNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67563A0)
#define PROTO_NPCDECORATEINDOORNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67563C0)
#define PROTO_NPCDECORATEINDOORNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x67563D0)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorNotify___c_TypeDefinitionIndex = 31425;

	class NpcDecorateIndoorNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorNotify___c_TypeDefinitionIndex)->GetStaticField(0x16B88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

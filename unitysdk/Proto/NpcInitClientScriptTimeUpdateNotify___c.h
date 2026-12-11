#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72EF980)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72EF9A0)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x72EF9B0)

namespace Proto
{
	inline static constexpr unsigned int NpcInitClientScriptTimeUpdateNotify___c_TypeDefinitionIndex = 37027;

	class NpcInitClientScriptTimeUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcInitClientScriptTimeUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D6C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

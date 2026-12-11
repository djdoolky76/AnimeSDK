#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OTHERSENTERSCENENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A7E550)
#define PROTO_OTHERSENTERSCENENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A7E590)
#define PROTO_OTHERSENTERSCENENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6A7E5A0)

namespace Proto
{
	inline static constexpr unsigned int OthersEnterSceneNotify___c_TypeDefinitionIndex = 33110;

	class OthersEnterSceneNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OthersEnterSceneNotify___c_TypeDefinitionIndex)->GetStaticField(0x18DF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OTHERSENTERSCENENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSENTERSCENENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSENTERSCENENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

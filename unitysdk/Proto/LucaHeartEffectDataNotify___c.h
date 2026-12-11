#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LUCAHEARTEFFECTDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x626FAF0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x626FB30)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x626FB40)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartEffectDataNotify___c_TypeDefinitionIndex = 26245;

	class LucaHeartEffectDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartEffectDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x12150, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERGENDERPREFERENCENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3BAE0)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3BB00)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7D3BB10)

namespace Proto
{
	inline static constexpr unsigned int PlayerGenderPreferenceNotify___c_TypeDefinitionIndex = 38923;

	class PlayerGenderPreferenceNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerGenderPreferenceNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F2E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

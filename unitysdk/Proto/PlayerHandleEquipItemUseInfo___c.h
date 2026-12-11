#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x749CE50)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x749CE90)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x749CEA0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHandleEquipItemUseInfo___c_TypeDefinitionIndex = 37640;

	class PlayerHandleEquipItemUseInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerHandleEquipItemUseInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E448, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

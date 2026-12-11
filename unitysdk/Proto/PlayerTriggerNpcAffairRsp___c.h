#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FD9A10)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD9A50)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7FD9A60)

namespace Proto
{
	inline static constexpr unsigned int PlayerTriggerNpcAffairRsp___c_TypeDefinitionIndex = 40229;

	class PlayerTriggerNpcAffairRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairRsp___c_TypeDefinitionIndex)->GetStaticField(0x20488, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYTAKEONEQUIPREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74C6AE0)
#define PROTO_PLAYTAKEONEQUIPREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74C6B20)
#define PROTO_PLAYTAKEONEQUIPREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x74C6B30)

namespace Proto
{
	inline static constexpr unsigned int PlayTakeOnEquipReq___c_TypeDefinitionIndex = 37758;

	class PlayTakeOnEquipReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayTakeOnEquipReq___c_TypeDefinitionIndex)->GetStaticField(0x1E400, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}

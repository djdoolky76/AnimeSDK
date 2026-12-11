#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAPPLAYREADYATTACKRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81C6090)
#define PROTO_MAPPLAYREADYATTACKRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81C60D0)
#define PROTO_MAPPLAYREADYATTACKRSP___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x81C60E0)

namespace Proto
{
	inline static constexpr unsigned int MapPlayReadyAttackRsp___c_TypeDefinitionIndex = 28128;

	class MapPlayReadyAttackRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MapPlayReadyAttackRsp___c_TypeDefinitionIndex)->GetStaticField(0x20C38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCOPHOTORSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D17530)
#define PROTO_NPCCOPHOTORSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D17570)
#define PROTO_NPCCOPHOTORSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6D17580)

namespace Proto
{
	inline static constexpr unsigned int NpcCoPhotoRsp___c_TypeDefinitionIndex = 34359;

	class NpcCoPhotoRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcCoPhotoRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A8D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70047B0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70047F0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7004800)

namespace Proto
{
	inline static constexpr unsigned int NpcCoPhotoReq_Types_CoPhotoNpcData___c_TypeDefinitionIndex = 35339;

	class NpcCoPhotoReq_Types_CoPhotoNpcData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcCoPhotoReq_Types_CoPhotoNpcData___c_TypeDefinitionIndex)->GetStaticField(0x1BC88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

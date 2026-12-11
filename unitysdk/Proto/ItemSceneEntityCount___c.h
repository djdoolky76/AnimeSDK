#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMSCENEENTITYCOUNT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E7A9F0)
#define PROTO_ITEMSCENEENTITYCOUNT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E7AA30)
#define PROTO_ITEMSCENEENTITYCOUNT___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7E7AA40)

namespace Proto
{
	inline static constexpr unsigned int ItemSceneEntityCount___c_TypeDefinitionIndex = 27486;

	class ItemSceneEntityCount___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemSceneEntityCount___c_TypeDefinitionIndex)->GetStaticField(0x1FC18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}

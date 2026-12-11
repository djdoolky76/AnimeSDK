#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ISLANDBASEINFORSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D688F0)
#define PROTO_ISLANDBASEINFORSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D68930)
#define PROTO_ISLANDBASEINFORSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6D68940)

namespace Proto
{
	inline static constexpr unsigned int IslandBaseInfoRsp___c_TypeDefinitionIndex = 34564;

	class IslandBaseInfoRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IslandBaseInfoRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A858, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

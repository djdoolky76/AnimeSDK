#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBLOCKSDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5B230)
#define PROTO_SCENEBLOCKSDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5B250)
#define PROTO_SCENEBLOCKSDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6F5B260)

namespace Proto
{
	inline static constexpr unsigned int SceneBlocksData___c_TypeDefinitionIndex = 34993;

	class SceneBlocksData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBlocksData___c_TypeDefinitionIndex)->GetStaticField(0x1B900, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

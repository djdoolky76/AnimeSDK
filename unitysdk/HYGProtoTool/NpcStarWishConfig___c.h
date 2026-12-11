#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCSTARWISHCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4CFC0)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A4D000)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6A4D010)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcStarWishConfig___c_TypeDefinitionIndex = 32988;

	class NpcStarWishConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcStarWishConfig___c_TypeDefinitionIndex)->GetStaticField(0x18B60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

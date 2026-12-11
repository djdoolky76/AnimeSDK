#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCFILTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6657720)
#define HYGPROTOTOOL_NPCFILTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6657740)
#define HYGPROTOTOOL_NPCFILTER___C___CCTOR_B__52_0_OFFSET UNITYSDK_OFFSET(0x6657750)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcFilter___c_TypeDefinitionIndex = 30852;

	class NpcFilter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFilter___c_TypeDefinitionIndex)->GetStaticField(0x15EE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__52_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER___C___CCTOR_B__52_0_OFFSET))(this);
		}
	};
}

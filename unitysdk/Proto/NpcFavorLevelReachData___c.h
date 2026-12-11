#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCFAVORLEVELREACHDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7269630)
#define PROTO_NPCFAVORLEVELREACHDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7269670)
#define PROTO_NPCFAVORLEVELREACHDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7269680)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorLevelReachData___c_TypeDefinitionIndex = 36760;

	class NpcFavorLevelReachData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorLevelReachData___c_TypeDefinitionIndex)->GetStaticField(0x1D338, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

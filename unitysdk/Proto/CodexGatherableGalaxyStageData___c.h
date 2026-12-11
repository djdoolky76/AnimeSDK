#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F3E770)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F3E790)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6F3E7A0)

namespace Proto
{
	inline static constexpr unsigned int CodexGatherableGalaxyStageData___c_TypeDefinitionIndex = 34981;

	class CodexGatherableGalaxyStageData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexGatherableGalaxyStageData___c_TypeDefinitionIndex)->GetStaticField(0x1B7F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

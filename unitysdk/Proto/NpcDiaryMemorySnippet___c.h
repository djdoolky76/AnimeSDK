#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDIARYMEMORYSNIPPET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F06E00)
#define PROTO_NPCDIARYMEMORYSNIPPET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F06E40)
#define PROTO_NPCDIARYMEMORYSNIPPET___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7F06E50)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryMemorySnippet___c_TypeDefinitionIndex = 39697;

	class NpcDiaryMemorySnippet___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryMemorySnippet___c_TypeDefinitionIndex)->GetStaticField(0x1FED0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}

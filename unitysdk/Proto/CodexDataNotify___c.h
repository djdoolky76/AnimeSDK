#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x696E7F0)
#define PROTO_CODEXDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x696E830)
#define PROTO_CODEXDATANOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x696E840)

namespace Proto
{
	inline static constexpr unsigned int CodexDataNotify___c_TypeDefinitionIndex = 32401;

	class CodexDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x18248, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

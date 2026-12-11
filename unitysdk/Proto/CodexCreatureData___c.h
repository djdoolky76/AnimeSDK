#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXCREATUREDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7241FB0)
#define PROTO_CODEXCREATUREDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7241FD0)
#define PROTO_CODEXCREATUREDATA___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x7241FE0)

namespace Proto
{
	inline static constexpr unsigned int CodexCreatureData___c_TypeDefinitionIndex = 36662;

	class CodexCreatureData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureData___c_TypeDefinitionIndex)->GetStaticField(0x1D268, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}

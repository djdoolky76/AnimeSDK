#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXMATERIALDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CEB1B0)
#define PROTO_CODEXMATERIALDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CEB1D0)
#define PROTO_CODEXMATERIALDATA___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x7CEB1E0)

namespace Proto
{
	inline static constexpr unsigned int CodexMaterialData___c_TypeDefinitionIndex = 38743;

	class CodexMaterialData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexMaterialData___c_TypeDefinitionIndex)->GetStaticField(0x1F190, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATERIALDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATERIALDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATERIALDATA___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}

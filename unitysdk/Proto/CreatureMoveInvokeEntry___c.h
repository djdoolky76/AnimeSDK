#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CREATUREMOVEINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FCF8F0)
#define PROTO_CREATUREMOVEINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FCF930)
#define PROTO_CREATUREMOVEINVOKEENTRY___C___CCTOR_B__78_0_OFFSET UNITYSDK_OFFSET(0x6FCF940)

namespace Proto
{
	inline static constexpr unsigned int CreatureMoveInvokeEntry___c_TypeDefinitionIndex = 35231;

	class CreatureMoveInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreatureMoveInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x1BB20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__78_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY___C___CCTOR_B__78_0_OFFSET))(this);
		}
	};
}

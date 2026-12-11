#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENENPCDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68EDC90)
#define PROTO_SCENENPCDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68EDCB0)
#define PROTO_SCENENPCDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x68EDCC0)

namespace Proto
{
	inline static constexpr unsigned int SceneNpcData___c_TypeDefinitionIndex = 32087;

	class SceneNpcData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneNpcData___c_TypeDefinitionIndex)->GetStaticField(0x18058, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

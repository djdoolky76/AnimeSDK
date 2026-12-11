#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BUFFEFFECTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CEF800)
#define PROTO_BUFFEFFECTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CEF820)
#define PROTO_BUFFEFFECTINFO___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x7CEF830)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectInfo___c_TypeDefinitionIndex = 38750;

	class BuffEffectInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectInfo___c_TypeDefinitionIndex)->GetStaticField(0x1F160, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}

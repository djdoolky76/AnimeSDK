#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ANIMCMDPARAMINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62DDEE0)
#define PROTO_ANIMCMDPARAMINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62DDF20)
#define PROTO_ANIMCMDPARAMINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x62DDF30)

namespace Proto
{
	inline static constexpr unsigned int AnimCmdparamInfo___c_TypeDefinitionIndex = 28806;

	class AnimCmdparamInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AnimCmdparamInfo___c_TypeDefinitionIndex)->GetStaticField(0x12510, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}

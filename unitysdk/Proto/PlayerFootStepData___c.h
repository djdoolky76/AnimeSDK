#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERFOOTSTEPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7422630)
#define PROTO_PLAYERFOOTSTEPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7422650)
#define PROTO_PLAYERFOOTSTEPDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7422660)

namespace Proto
{
	inline static constexpr unsigned int PlayerFootStepData___c_TypeDefinitionIndex = 37368;

	class PlayerFootStepData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerFootStepData___c_TypeDefinitionIndex)->GetStaticField(0x1E0F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}

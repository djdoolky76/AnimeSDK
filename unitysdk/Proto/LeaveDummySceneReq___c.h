#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LEAVEDUMMYSCENEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C49760)
#define PROTO_LEAVEDUMMYSCENEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C497A0)
#define PROTO_LEAVEDUMMYSCENEREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x6C497B0)

namespace Proto
{
	inline static constexpr unsigned int LeaveDummySceneReq___c_TypeDefinitionIndex = 33875;

	class LeaveDummySceneReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LeaveDummySceneReq___c_TypeDefinitionIndex)->GetStaticField(0x19DC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}

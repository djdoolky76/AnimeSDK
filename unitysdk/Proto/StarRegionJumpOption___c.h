#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARREGIONJUMPOPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x705ABC0)
#define PROTO_STARREGIONJUMPOPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x705AC00)
#define PROTO_STARREGIONJUMPOPTION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x705AC10)

namespace Proto
{
	inline static constexpr unsigned int StarRegionJumpOption___c_TypeDefinitionIndex = 35552;

	class StarRegionJumpOption___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarRegionJumpOption___c_TypeDefinitionIndex)->GetStaticField(0x1C2E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

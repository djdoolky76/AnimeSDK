#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DEACTIVATESTATESCRIPT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7481910)
#define PROTO_DEACTIVATESTATESCRIPT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7481950)
#define PROTO_DEACTIVATESTATESCRIPT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7481960)

namespace Proto
{
	inline static constexpr unsigned int DeactivateStatescript___c_TypeDefinitionIndex = 37582;

	class DeactivateStatescript___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DeactivateStatescript___c_TypeDefinitionIndex)->GetStaticField(0x1E2D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

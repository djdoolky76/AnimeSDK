#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COMMITPLAYERHOMESCOREREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3EDB0)
#define PROTO_COMMITPLAYERHOMESCOREREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3EDF0)
#define PROTO_COMMITPLAYERHOMESCOREREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7D3EE00)

namespace Proto
{
	inline static constexpr unsigned int CommitPlayerHomeScoreReq___c_TypeDefinitionIndex = 38933;

	class CommitPlayerHomeScoreReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CommitPlayerHomeScoreReq___c_TypeDefinitionIndex)->GetStaticField(0x1F1B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}

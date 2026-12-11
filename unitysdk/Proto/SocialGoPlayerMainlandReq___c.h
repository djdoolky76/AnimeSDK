#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALGOPLAYERMAINLANDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x822EB70)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x822EBB0)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x822EBC0)

namespace Proto
{
	inline static constexpr unsigned int SocialGoPlayerMainlandReq___c_TypeDefinitionIndex = 28389;

	class SocialGoPlayerMainlandReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialGoPlayerMainlandReq___c_TypeDefinitionIndex)->GetStaticField(0x20FC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

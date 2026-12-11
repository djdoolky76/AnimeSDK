#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYREQUESTBRIEFINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74AC0F0)
#define PROTO_PASSERBYREQUESTBRIEFINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74AC110)
#define PROTO_PASSERBYREQUESTBRIEFINFO___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x74AC120)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestBriefInfo___c_TypeDefinitionIndex = 37685;

	class PasserByRequestBriefInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestBriefInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E3E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}

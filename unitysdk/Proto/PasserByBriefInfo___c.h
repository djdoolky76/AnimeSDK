#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYBRIEFINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE6450)
#define PROTO_PASSERBYBRIEFINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE6470)
#define PROTO_PASSERBYBRIEFINFO___C___CCTOR_B__89_0_OFFSET UNITYSDK_OFFSET(0x6FE6480)

namespace Proto
{
	inline static constexpr unsigned int PasserByBriefInfo___c_TypeDefinitionIndex = 35266;

	class PasserByBriefInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByBriefInfo___c_TypeDefinitionIndex)->GetStaticField(0x1BD10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__89_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO___C___CCTOR_B__89_0_OFFSET))(this);
		}
	};
}

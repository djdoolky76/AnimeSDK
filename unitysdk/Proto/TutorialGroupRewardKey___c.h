#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TUTORIALGROUPREWARDKEY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4E8EF0)
#define PROTO_TUTORIALGROUPREWARDKEY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB4E8F30)
#define PROTO_TUTORIALGROUPREWARDKEY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xB4E8F40)

namespace Proto
{
	inline static constexpr unsigned int TutorialGroupRewardKey___c_TypeDefinitionIndex = 7643;

	class TutorialGroupRewardKey___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutorialGroupRewardKey___c_TypeDefinitionIndex)->GetStaticField(0xC478, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

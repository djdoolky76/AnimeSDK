#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FINISHEDACHIEVEMENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6940740)
#define PROTO_FINISHEDACHIEVEMENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6940760)
#define PROTO_FINISHEDACHIEVEMENT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6940770)

namespace Proto
{
	inline static constexpr unsigned int FinishedAchievement___c_TypeDefinitionIndex = 32277;

	class FinishedAchievement___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishedAchievement___c_TypeDefinitionIndex)->GetStaticField(0x18340, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

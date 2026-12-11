#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COMPANIONSTARDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D89F70)
#define PROTO_COMPANIONSTARDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D89F90)
#define PROTO_COMPANIONSTARDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6D89FA0)

namespace Proto
{
	inline static constexpr unsigned int CompanionStarData___c_TypeDefinitionIndex = 26821;

	class CompanionStarData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarData___c_TypeDefinitionIndex)->GetStaticField(0x1AD30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

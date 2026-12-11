#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FINISHACHIEVEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70817F0)
#define PROTO_FINISHACHIEVEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7081830)
#define PROTO_FINISHACHIEVEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7081840)

namespace Proto
{
	inline static constexpr unsigned int FinishAchieveReq___c_TypeDefinitionIndex = 35633;

	class FinishAchieveReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishAchieveReq___c_TypeDefinitionIndex)->GetStaticField(0x1C080, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

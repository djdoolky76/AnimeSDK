#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LUCAHEARTUPDATEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8079870)
#define PROTO_LUCAHEARTUPDATEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80798B0)
#define PROTO_LUCAHEARTUPDATEDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x80798C0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateData___c_TypeDefinitionIndex = 40558;

	class LucaHeartUpdateData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateData___c_TypeDefinitionIndex)->GetStaticField(0x20660, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}

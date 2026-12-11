#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEACAR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7521BF0)
#define PROTO_STELLARSEACAR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7521C10)
#define PROTO_STELLARSEACAR___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7521C20)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCar___c_TypeDefinitionIndex = 37935;

	class StellarSeaCar___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCar___c_TypeDefinitionIndex)->GetStaticField(0x1E850, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}

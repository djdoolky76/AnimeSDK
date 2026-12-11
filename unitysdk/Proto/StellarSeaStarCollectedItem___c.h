#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEASTARCOLLECTEDITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70287C0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7028800)
#define PROTO_STELLARSEASTARCOLLECTEDITEM___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7028810)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarCollectedItem___c_TypeDefinitionIndex = 35436;

	class StellarSeaStarCollectedItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarCollectedItem___c_TypeDefinitionIndex)->GetStaticField(0x1C2F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}

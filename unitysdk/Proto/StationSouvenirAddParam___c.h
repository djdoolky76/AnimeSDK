#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STATIONSOUVENIRADDPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C5C720)
#define PROTO_STATIONSOUVENIRADDPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5C760)
#define PROTO_STATIONSOUVENIRADDPARAM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7C5C770)

namespace Proto
{
	inline static constexpr unsigned int StationSouvenirAddParam___c_TypeDefinitionIndex = 38447;

	class StationSouvenirAddParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StationSouvenirAddParam___c_TypeDefinitionIndex)->GetStaticField(0x1F010, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

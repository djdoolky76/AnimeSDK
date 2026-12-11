#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DAILYNPCWANT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65FE850)
#define PROTO_DAILYNPCWANT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65FE870)
#define PROTO_DAILYNPCWANT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x65FE880)

namespace Proto
{
	inline static constexpr unsigned int DailyNpcWant___c_TypeDefinitionIndex = 30633;

	class DailyNpcWant___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DailyNpcWant___c_TypeDefinitionIndex)->GetStaticField(0x15978, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

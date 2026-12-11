#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HABITATRESTOREDRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D2B880)
#define PROTO_HABITATRESTOREDRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D2B8C0)
#define PROTO_HABITATRESTOREDRESULT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7D2B8D0)

namespace Proto
{
	inline static constexpr unsigned int HabitatRestoredResult___c_TypeDefinitionIndex = 38882;

	class HabitatRestoredResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HabitatRestoredResult___c_TypeDefinitionIndex)->GetStaticField(0x1F248, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

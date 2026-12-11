#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FISHDOSCALEINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F0E90)
#define PROTO_FISHDOSCALEINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81F0ED0)
#define PROTO_FISHDOSCALEINVOKEENTRY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x81F0EE0)

namespace Proto
{
	inline static constexpr unsigned int FishDoScaleInvokeEntry___c_TypeDefinitionIndex = 28244;

	class FishDoScaleInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FishDoScaleInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x20E88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}

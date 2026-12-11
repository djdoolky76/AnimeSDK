#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FOOTSTEPCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE6740)
#define PROTO_FOOTSTEPCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE6780)
#define PROTO_FOOTSTEPCHANGENOTIFY___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x7CE6790)

namespace Proto
{
	inline static constexpr unsigned int FootStepChangeNotify___c_TypeDefinitionIndex = 38730;

	class FootStepChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FootStepChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F1D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}

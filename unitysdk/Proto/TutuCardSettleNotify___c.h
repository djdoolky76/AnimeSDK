#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TUTUCARDSETTLENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71DC5E0)
#define PROTO_TUTUCARDSETTLENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71DC620)
#define PROTO_TUTUCARDSETTLENOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x71DC630)

namespace Proto
{
	inline static constexpr unsigned int TutuCardSettleNotify___c_TypeDefinitionIndex = 36446;

	class TutuCardSettleNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutuCardSettleNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D0B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}

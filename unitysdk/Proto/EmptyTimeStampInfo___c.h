#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EMPTYTIMESTAMPINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67C5AF0)
#define PROTO_EMPTYTIMESTAMPINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67C5B30)
#define PROTO_EMPTYTIMESTAMPINFO___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x67C5B40)

namespace Proto
{
	inline static constexpr unsigned int EmptyTimeStampInfo___c_TypeDefinitionIndex = 26523;

	class EmptyTimeStampInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EmptyTimeStampInfo___c_TypeDefinitionIndex)->GetStaticField(0x16FC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}

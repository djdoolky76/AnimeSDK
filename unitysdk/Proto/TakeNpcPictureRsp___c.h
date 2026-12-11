#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TAKENPCPICTURERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE8250)
#define PROTO_TAKENPCPICTURERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE8290)
#define PROTO_TAKENPCPICTURERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7CE82A0)

namespace Proto
{
	inline static constexpr unsigned int TakeNpcPictureRsp___c_TypeDefinitionIndex = 38738;

	class TakeNpcPictureRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TakeNpcPictureRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F3E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECORDPLAYERPHOTOALIASREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68579C0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6857A00)
#define PROTO_RECORDPLAYERPHOTOALIASREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6857A10)

namespace Proto
{
	inline static constexpr unsigned int RecordPlayerPhotoAliasReq___c_TypeDefinitionIndex = 31753;

	class RecordPlayerPhotoAliasReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RecordPlayerPhotoAliasReq___c_TypeDefinitionIndex)->GetStaticField(0x17798, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

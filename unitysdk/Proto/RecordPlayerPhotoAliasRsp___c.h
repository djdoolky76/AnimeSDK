#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECORDPLAYERPHOTOALIASRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF9060)
#define PROTO_RECORDPLAYERPHOTOALIASRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF90A0)
#define PROTO_RECORDPLAYERPHOTOALIASRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7FF90B0)

namespace Proto
{
	inline static constexpr unsigned int RecordPlayerPhotoAliasRsp___c_TypeDefinitionIndex = 40317;

	class RecordPlayerPhotoAliasRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RecordPlayerPhotoAliasRsp___c_TypeDefinitionIndex)->GetStaticField(0x204A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}

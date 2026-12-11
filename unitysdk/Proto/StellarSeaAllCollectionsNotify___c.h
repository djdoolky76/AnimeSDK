#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAALLCOLLECTIONSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE2960)
#define PROTO_STELLARSEAALLCOLLECTIONSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE29A0)
#define PROTO_STELLARSEAALLCOLLECTIONSNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7CE29B0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaAllCollectionsNotify___c_TypeDefinitionIndex = 38719;

	class StellarSeaAllCollectionsNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaAllCollectionsNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F3B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAALLCOLLECTIONSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAALLCOLLECTIONSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAALLCOLLECTIONSNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

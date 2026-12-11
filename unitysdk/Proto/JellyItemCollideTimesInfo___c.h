#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_JELLYITEMCOLLIDETIMESINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64A1240)
#define PROTO_JELLYITEMCOLLIDETIMESINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64A1280)
#define PROTO_JELLYITEMCOLLIDETIMESINFO___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x64A1290)

namespace Proto
{
	inline static constexpr unsigned int JellyItemCollideTimesInfo___c_TypeDefinitionIndex = 29760;

	class JellyItemCollideTimesInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JellyItemCollideTimesInfo___c_TypeDefinitionIndex)->GetStaticField(0x146A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}

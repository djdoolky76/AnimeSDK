#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPLACESCENEENTITYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B0AE0)
#define PROTO_REPLACESCENEENTITYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65B0B20)
#define PROTO_REPLACESCENEENTITYNOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x65B0B30)

namespace Proto
{
	inline static constexpr unsigned int ReplaceSceneEntityNotify___c_TypeDefinitionIndex = 30426;

	class ReplaceSceneEntityNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReplaceSceneEntityNotify___c_TypeDefinitionIndex)->GetStaticField(0x155F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}

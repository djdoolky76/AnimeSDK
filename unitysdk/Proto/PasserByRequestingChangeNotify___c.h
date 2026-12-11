#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE6B70)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE6BB0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6CE6BC0)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestingChangeNotify___c_TypeDefinitionIndex = 34257;

	class PasserByRequestingChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestingChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x1A368, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

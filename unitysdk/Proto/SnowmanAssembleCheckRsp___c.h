#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SNOWMANASSEMBLECHECKRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x744AAA0)
#define PROTO_SNOWMANASSEMBLECHECKRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x744AAE0)
#define PROTO_SNOWMANASSEMBLECHECKRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x744AAF0)

namespace Proto
{
	inline static constexpr unsigned int SnowmanAssembleCheckRsp___c_TypeDefinitionIndex = 37473;

	class SnowmanAssembleCheckRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SnowmanAssembleCheckRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E168, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

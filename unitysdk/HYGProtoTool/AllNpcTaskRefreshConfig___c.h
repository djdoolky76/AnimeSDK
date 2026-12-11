#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BDC90)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65BDCD0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x65BDCE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNpcTaskRefreshConfig___c_TypeDefinitionIndex = 30462;

	class AllNpcTaskRefreshConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllNpcTaskRefreshConfig___c_TypeDefinitionIndex)->GetStaticField(0x152E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

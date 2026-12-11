#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class DelegateBridge; }

#define XLUA_HOTFIXDELEGATEBRIDGE_GET_OFFSET UNITYSDK_OFFSET(0xB020970)
#define XLUA_HOTFIXDELEGATEBRIDGE_SET_OFFSET UNITYSDK_OFFSET(0xB020A50)
#define XLUA_HOTFIXDELEGATEBRIDGE_XLUA_GET_HOTFIX_FLAG_OFFSET UNITYSDK_OFFSET(0xB020D20)

namespace XLua
{
	inline static constexpr unsigned int HotfixDelegateBridge_TypeDefinitionIndex = 5940;

	class HotfixDelegateBridge : public ::System::Object
	{
	public:
		static ::XLua::DelegateBridge* Get(::System::Int32 B3851F917B499A71)
		{
			return ((::XLua::DelegateBridge*(*)(::System::Int32))((::PBYTE)hIl2Cpp + XLUA_HOTFIXDELEGATEBRIDGE_GET_OFFSET))(B3851F917B499A71);
		}

		static ::System::Void Set(::System::Int32 B3851F917B499A71, ::XLua::DelegateBridge* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Int32, ::XLua::DelegateBridge*))((::PBYTE)hIl2Cpp + XLUA_HOTFIXDELEGATEBRIDGE_SET_OFFSET))(B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean xlua_get_hotfix_flag(::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + XLUA_HOTFIXDELEGATEBRIDGE_XLUA_GET_HOTFIX_FLAG_OFFSET))(B3851F917B499A71);
		}
	};
}

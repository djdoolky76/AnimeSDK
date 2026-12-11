#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_1_OFFSET UNITYSDK_OFFSET(0x14A80670)
#define SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET UNITYSDK_OFFSET(0x14A80660)

namespace System::Net
{
	inline static constexpr unsigned int AutoWebProxyScriptEngine_TypeDefinitionIndex = 50264;

	class AutoWebProxyScriptEngine : public ::System::Object
	{
	public:
		::System::Boolean GetProxies(::System::Uri* A5EC181AC2EC5E6E, ::System::Collections::Generic::IList_1<::System::String*>*& E28502EFF5C735C0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*, ::System::Collections::Generic::IList_1<::System::String*>*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET))(this, A5EC181AC2EC5E6E, E28502EFF5C735C0);
		}

		::System::Boolean GetProxies_1(::System::Uri* A5EC181AC2EC5E6E, ::System::Collections::Generic::IList_1<::System::String*>*& E28502EFF5C735C0, ::System::Int32& B5A322B22E3F717C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*, ::System::Collections::Generic::IList_1<::System::String*>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_1_OFFSET))(this, A5EC181AC2EC5E6E, E28502EFF5C735C0, B5A322B22E3F717C);
		}
	};
}

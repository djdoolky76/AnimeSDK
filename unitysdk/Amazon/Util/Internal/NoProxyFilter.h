#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Uri; }

#define AMAZON_UTIL_INTERNAL_NOPROXYFILTER_MATCH_OFFSET UNITYSDK_OFFSET(0xD5F44F0)
#define AMAZON_UTIL_INTERNAL_NOPROXYFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F4500)
#define AMAZON_UTIL_INTERNAL_NOPROXYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F44E0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int NoProxyFilter_TypeDefinitionIndex = 41293;

	class NoProxyFilter : public ::System::Object
	{
	public:
		static ::Amazon::Util::Internal::NoProxyFilter** StaticGet_Instance()
		{
			return (::Amazon::Util::Internal::NoProxyFilter**)Il2CppClass::FromTypeDefinitionIndex(NoProxyFilter_TypeDefinitionIndex)->GetStaticField(0x2AF8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NOPROXYFILTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NOPROXYFILTER__CCTOR_OFFSET))();
		}

		::System::Boolean Match(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NOPROXYFILTER_MATCH_OFFSET))(this, A5C4E8F89092F484);
		}
	};
}

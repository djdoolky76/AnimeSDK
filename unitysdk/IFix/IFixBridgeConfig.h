#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFIX_IFIXBRIDGECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x9F69310)

namespace IFix
{
	inline static constexpr unsigned int IFixBridgeConfig_TypeDefinitionIndex = 23537;

	class IFixBridgeConfig : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Type*>** StaticGet__types()
		{
			return (::System::Collections::Generic::List_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(IFixBridgeConfig_TypeDefinitionIndex)->GetStaticField(0x9588, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXBRIDGECONFIG__CCTOR_OFFSET))();
		}
	};
}

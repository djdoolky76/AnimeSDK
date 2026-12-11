#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x679D3E0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x679D420)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x679D430)

namespace HYGProtoTool
{
	inline static constexpr unsigned int TryPlanetTreeUpgrade___c_TypeDefinitionIndex = 31592;

	class TryPlanetTreeUpgrade___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TryPlanetTreeUpgrade___c_TypeDefinitionIndex)->GetStaticField(0x16988, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_EFFECT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F582C0)
#define HYGPROTOTOOL_EFFECT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F58300)
#define HYGPROTOTOOL_EFFECT___C___CCTOR_B__238_0_OFFSET UNITYSDK_OFFSET(0x6F58310)

namespace HYGProtoTool
{
	inline static constexpr unsigned int Effect___c_TypeDefinitionIndex = 34988;

	class Effect___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Effect___c_TypeDefinitionIndex)->GetStaticField(0x1B798, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EFFECT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EFFECT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__238_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EFFECT___C___CCTOR_B__238_0_OFFSET))(this);
		}
	};
}

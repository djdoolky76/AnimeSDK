#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DROPAFFAIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E06C30)
#define HYGPROTOTOOL_DROPAFFAIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E06C70)
#define HYGPROTOTOOL_DROPAFFAIR___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x6E06C80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DropAffair___c_TypeDefinitionIndex = 34650;

	class DropAffair___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DropAffair___c_TypeDefinitionIndex)->GetStaticField(0x1B0C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DROPAFFAIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DROPAFFAIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DROPAFFAIR___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}

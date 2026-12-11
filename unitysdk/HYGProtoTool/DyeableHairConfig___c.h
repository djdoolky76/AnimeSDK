#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DYEABLEHAIRCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x657BF20)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x657BF60)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x657BF70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableHairConfig___c_TypeDefinitionIndex = 30304;

	class DyeableHairConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairConfig___c_TypeDefinitionIndex)->GetStaticField(0x15318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}

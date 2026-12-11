#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB16DEF0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB16DF10)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xB16DF20)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int DecorateRoomCountExtension___c_TypeDefinitionIndex = 6529;

	class DecorateRoomCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DecorateRoomCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xBB60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

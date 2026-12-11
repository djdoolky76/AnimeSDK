#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEFURNITUREFORNPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7506780)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x75067C0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x75067D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateFurnitureForNpc___c_TypeDefinitionIndex = 37883;

	class CreateFurnitureForNpc___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateFurnitureForNpc___c_TypeDefinitionIndex)->GetStaticField(0x1E570, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}

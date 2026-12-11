#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5148E0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD514900)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xD514910)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int AddStationGiftCountExtension___c_TypeDefinitionIndex = 18960;

	class AddStationGiftCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AddStationGiftCountExtension___c_TypeDefinitionIndex)->GetStaticField(0x10D20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}

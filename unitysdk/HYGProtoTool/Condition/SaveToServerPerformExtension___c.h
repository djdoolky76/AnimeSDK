#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SAVETOSERVERPERFORMEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB72DDE0)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERPERFORMEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB72DE00)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERPERFORMEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xB72DE10)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SaveToServerPerformExtension___c_TypeDefinitionIndex = 8598;

	class SaveToServerPerformExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SaveToServerPerformExtension___c_TypeDefinitionIndex)->GetStaticField(0xC8B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERPERFORMEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERPERFORMEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERPERFORMEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

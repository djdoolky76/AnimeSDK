#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOSEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD013830)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOSEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD013850)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOSEXTENSION___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0xD013860)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SaveToServerNPCMovePosExtension___c_TypeDefinitionIndex = 1709;

	class SaveToServerNPCMovePosExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SaveToServerNPCMovePosExtension___c_TypeDefinitionIndex)->GetStaticField(0x10570, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOSEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOSEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOSEXTENSION___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}

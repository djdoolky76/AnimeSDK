#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOINTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDF6780)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOINTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCDF67A0)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOINTEXTENSION___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0xCDF67B0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SaveToServerNPCMovePointExtension___c_TypeDefinitionIndex = 16358;

	class SaveToServerNPCMovePointExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SaveToServerNPCMovePointExtension___c_TypeDefinitionIndex)->GetStaticField(0x10310, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOINTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOINTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERNPCMOVEPOINTEXTENSION___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATECINEMATICSCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6631440)
#define HYGPROTOTOOL_CREATECINEMATICSCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6631480)
#define HYGPROTOTOOL_CREATECINEMATICSCENE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6631490)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateCinematicScene___c_TypeDefinitionIndex = 30766;

	class CreateCinematicScene___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateCinematicScene___c_TypeDefinitionIndex)->GetStaticField(0x15870, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}

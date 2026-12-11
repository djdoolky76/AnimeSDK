#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D07E0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72D0820)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x72D0830)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNpcStarMapConfig___c_TypeDefinitionIndex = 36951;

	class AllNpcStarMapConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllNpcStarMapConfig___c_TypeDefinitionIndex)->GetStaticField(0x1D518, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

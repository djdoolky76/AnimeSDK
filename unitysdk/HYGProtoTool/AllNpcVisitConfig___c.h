#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ALLNPCVISITCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6311E60)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6311EA0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x6311EB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNpcVisitConfig___c_TypeDefinitionIndex = 28942;

	class AllNpcVisitConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllNpcVisitConfig___c_TypeDefinitionIndex)->GetStaticField(0x12460, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}

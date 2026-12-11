#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETTREEDROPGROUP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C5CBF0)
#define HYGPROTOTOOL_SETTREEDROPGROUP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C5CC30)
#define HYGPROTOTOOL_SETTREEDROPGROUP___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6C5CC40)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetTreeDropGroup___c_TypeDefinitionIndex = 33924;

	class SetTreeDropGroup___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetTreeDropGroup___c_TypeDefinitionIndex)->GetStaticField(0x19BF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}

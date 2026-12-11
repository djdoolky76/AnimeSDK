#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SELFSTARMESSAGEWRITTENEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8879FD0)
#define HYGPROTOTOOL_CONDITION_SELFSTARMESSAGEWRITTENEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x887A010)
#define HYGPROTOTOOL_CONDITION_SELFSTARMESSAGEWRITTENEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x887A020)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SelfStarMessageWrittenExtension___c_TypeDefinitionIndex = 19463;

	class SelfStarMessageWrittenExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SelfStarMessageWrittenExtension___c_TypeDefinitionIndex)->GetStaticField(0x6820, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SELFSTARMESSAGEWRITTENEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SELFSTARMESSAGEWRITTENEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SELFSTARMESSAGEWRITTENEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}

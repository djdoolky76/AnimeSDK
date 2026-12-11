#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC994E0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCC99500)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xCC99510)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BagIsUnfilledExtension___c_TypeDefinitionIndex = 15904;

	class BagIsUnfilledExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BagIsUnfilledExtension___c_TypeDefinitionIndex)->GetStaticField(0x10160, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}

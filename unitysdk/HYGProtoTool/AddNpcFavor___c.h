#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ADDNPCFAVOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E75830)
#define HYGPROTOTOOL_ADDNPCFAVOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E75870)
#define HYGPROTOTOOL_ADDNPCFAVOR___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6E75880)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AddNpcFavor___c_TypeDefinitionIndex = 34887;

	class AddNpcFavor___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AddNpcFavor___c_TypeDefinitionIndex)->GetStaticField(0x1B3E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCFAVOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCFAVOR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCFAVOR___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

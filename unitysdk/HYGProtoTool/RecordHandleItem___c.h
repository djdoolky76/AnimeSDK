#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_RECORDHANDLEITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x743F7A0)
#define HYGPROTOTOOL_RECORDHANDLEITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x743F7E0)
#define HYGPROTOTOOL_RECORDHANDLEITEM___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x743F7F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RecordHandleItem___c_TypeDefinitionIndex = 37441;

	class RecordHandleItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RecordHandleItem___c_TypeDefinitionIndex)->GetStaticField(0x1DFA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}

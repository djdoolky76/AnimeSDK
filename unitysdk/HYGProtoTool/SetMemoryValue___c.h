#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETMEMORYVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6580A80)
#define HYGPROTOTOOL_SETMEMORYVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6580AC0)
#define HYGPROTOTOOL_SETMEMORYVALUE___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6580AD0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetMemoryValue___c_TypeDefinitionIndex = 30316;

	class SetMemoryValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetMemoryValue___c_TypeDefinitionIndex)->GetStaticField(0x15368, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}

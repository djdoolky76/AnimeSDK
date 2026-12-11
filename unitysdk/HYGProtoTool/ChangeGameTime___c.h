#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CHANGEGAMETIME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70325B0)
#define HYGPROTOTOOL_CHANGEGAMETIME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70325F0)
#define HYGPROTOTOOL_CHANGEGAMETIME___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x7032600)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ChangeGameTime___c_TypeDefinitionIndex = 35455;

	class ChangeGameTime___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChangeGameTime___c_TypeDefinitionIndex)->GetStaticField(0x1BF58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}

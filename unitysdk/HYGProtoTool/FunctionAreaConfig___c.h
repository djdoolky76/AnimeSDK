#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FUNCTIONAREACONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8188A90)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8188AD0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x8188AE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FunctionAreaConfig___c_TypeDefinitionIndex = 27992;

	class FunctionAreaConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaConfig___c_TypeDefinitionIndex)->GetStaticField(0x20B58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FINISHAFFAIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x687F540)
#define HYGPROTOTOOL_FINISHAFFAIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x687F580)
#define HYGPROTOTOOL_FINISHAFFAIR___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x687F590)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FinishAffair___c_TypeDefinitionIndex = 31846;

	class FinishAffair___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishAffair___c_TypeDefinitionIndex)->GetStaticField(0x17380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}

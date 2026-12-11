#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEBURIEDPIT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74568E0)
#define HYGPROTOTOOL_CREATEBURIEDPIT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7456920)
#define HYGPROTOTOOL_CREATEBURIEDPIT___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7456930)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateBuriedPit___c_TypeDefinitionIndex = 37498;

	class CreateBuriedPit___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateBuriedPit___c_TypeDefinitionIndex)->GetStaticField(0x1DF90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}

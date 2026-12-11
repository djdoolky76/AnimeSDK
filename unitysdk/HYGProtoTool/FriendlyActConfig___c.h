#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FRIENDLYACTCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72628A0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72628E0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x72628F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FriendlyActConfig___c_TypeDefinitionIndex = 36740;

	class FriendlyActConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendlyActConfig___c_TypeDefinitionIndex)->GetStaticField(0x1D1D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}

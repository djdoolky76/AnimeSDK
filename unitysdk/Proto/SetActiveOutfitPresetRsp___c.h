#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETACTIVEOUTFITPRESETRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DCD510)
#define PROTO_SETACTIVEOUTFITPRESETRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DCD550)
#define PROTO_SETACTIVEOUTFITPRESETRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7DCD560)

namespace Proto
{
	inline static constexpr unsigned int SetActiveOutfitPresetRsp___c_TypeDefinitionIndex = 39294;

	class SetActiveOutfitPresetRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetActiveOutfitPresetRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FA38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

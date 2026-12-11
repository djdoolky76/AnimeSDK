#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETACTIVEOUTFITPRESETREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6549870)
#define PROTO_SETACTIVEOUTFITPRESETREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65498B0)
#define PROTO_SETACTIVEOUTFITPRESETREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x65498C0)

namespace Proto
{
	inline static constexpr unsigned int SetActiveOutfitPresetReq___c_TypeDefinitionIndex = 30178;

	class SetActiveOutfitPresetReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetActiveOutfitPresetReq___c_TypeDefinitionIndex)->GetStaticField(0x15120, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

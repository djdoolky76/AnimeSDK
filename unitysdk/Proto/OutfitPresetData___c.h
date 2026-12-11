#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OUTFITPRESETDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61DACC0)
#define PROTO_OUTFITPRESETDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61DACE0)
#define PROTO_OUTFITPRESETDATA___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x61DACF0)

namespace Proto
{
	inline static constexpr unsigned int OutfitPresetData___c_TypeDefinitionIndex = 25946;

	class OutfitPresetData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OutfitPresetData___c_TypeDefinitionIndex)->GetStaticField(0x118D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__43_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA___C___CCTOR_B__43_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SAVEOUTFITPRESETREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6259D50)
#define PROTO_SAVEOUTFITPRESETREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6259D90)
#define PROTO_SAVEOUTFITPRESETREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6259DA0)

namespace Proto
{
	inline static constexpr unsigned int SaveOutfitPresetReq___c_TypeDefinitionIndex = 26186;

	class SaveOutfitPresetReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SaveOutfitPresetReq___c_TypeDefinitionIndex)->GetStaticField(0x12228, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

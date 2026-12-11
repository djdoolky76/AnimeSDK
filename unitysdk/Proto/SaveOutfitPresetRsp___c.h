#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SAVEOUTFITPRESETRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x688D840)
#define PROTO_SAVEOUTFITPRESETRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x688D880)
#define PROTO_SAVEOUTFITPRESETRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x688D890)

namespace Proto
{
	inline static constexpr unsigned int SaveOutfitPresetRsp___c_TypeDefinitionIndex = 31878;

	class SaveOutfitPresetRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SaveOutfitPresetRsp___c_TypeDefinitionIndex)->GetStaticField(0x17800, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}

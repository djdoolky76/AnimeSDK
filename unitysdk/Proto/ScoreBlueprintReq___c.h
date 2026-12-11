#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCOREBLUEPRINTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D65980)
#define PROTO_SCOREBLUEPRINTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D659C0)
#define PROTO_SCOREBLUEPRINTREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6D659D0)

namespace Proto
{
	inline static constexpr unsigned int ScoreBlueprintReq___c_TypeDefinitionIndex = 34552;

	class ScoreBlueprintReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScoreBlueprintReq___c_TypeDefinitionIndex)->GetStaticField(0x1A968, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

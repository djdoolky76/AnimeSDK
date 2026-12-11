#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TABLETOPGAMESTARTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x646A1B0)
#define PROTO_TABLETOPGAMESTARTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x646A1F0)
#define PROTO_TABLETOPGAMESTARTREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x646A200)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameStartReq___c_TypeDefinitionIndex = 29638;

	class TabletopGameStartReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameStartReq___c_TypeDefinitionIndex)->GetStaticField(0x14B78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

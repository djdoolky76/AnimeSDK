#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCOPENSPECIALACTIVITYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A30340)
#define PROTO_NPCOPENSPECIALACTIVITYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A30380)
#define PROTO_NPCOPENSPECIALACTIVITYRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6A30390)

namespace Proto
{
	inline static constexpr unsigned int NpcOpenSpecialActivityRsp___c_TypeDefinitionIndex = 32912;

	class NpcOpenSpecialActivityRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcOpenSpecialActivityRsp___c_TypeDefinitionIndex)->GetStaticField(0x18DC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

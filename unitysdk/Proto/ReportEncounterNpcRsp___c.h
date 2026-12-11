#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTENCOUNTERNPCRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x639A3D0)
#define PROTO_REPORTENCOUNTERNPCRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x639A410)
#define PROTO_REPORTENCOUNTERNPCRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x639A420)

namespace Proto
{
	inline static constexpr unsigned int ReportEncounterNpcRsp___c_TypeDefinitionIndex = 29281;

	class ReportEncounterNpcRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportEncounterNpcRsp___c_TypeDefinitionIndex)->GetStaticField(0x12E88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}

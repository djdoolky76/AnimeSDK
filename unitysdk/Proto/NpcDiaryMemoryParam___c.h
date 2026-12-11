#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDIARYMEMORYPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x709F020)
#define PROTO_NPCDIARYMEMORYPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x709F060)
#define PROTO_NPCDIARYMEMORYPARAM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x709F070)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryMemoryParam___c_TypeDefinitionIndex = 35690;

	class NpcDiaryMemoryParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryMemoryParam___c_TypeDefinitionIndex)->GetStaticField(0x1C680, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}

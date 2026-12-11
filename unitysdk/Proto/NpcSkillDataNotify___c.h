#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSKILLDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x700B910)
#define PROTO_NPCSKILLDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x700B950)
#define PROTO_NPCSKILLDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x700B960)

namespace Proto
{
	inline static constexpr unsigned int NpcSkillDataNotify___c_TypeDefinitionIndex = 35351;

	class NpcSkillDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSkillDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1BCF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

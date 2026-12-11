#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/AffairFreezeType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B804E0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6B80520)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6B80530)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C___CCTOR_B__38_1_OFFSET UNITYSDK_OFFSET(0x6B80570)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C___CCTOR_B__38_2_OFFSET UNITYSDK_OFFSET(0x6B80580)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairFreezeTypeUpdateNotify___c_TypeDefinitionIndex = 33398;

	class NpcAffairFreezeTypeUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairFreezeTypeUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x197A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__38_1(::HYGProtoTool::AffairFreezeType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::AffairFreezeType))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C___CCTOR_B__38_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::HYGProtoTool::AffairFreezeType __cctor_b__38_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::AffairFreezeType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY___C___CCTOR_B__38_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}

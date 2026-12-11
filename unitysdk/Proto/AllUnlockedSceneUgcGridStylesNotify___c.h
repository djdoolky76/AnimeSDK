#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C6C490)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6C4B0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7C6C4C0)

namespace Proto
{
	inline static constexpr unsigned int AllUnlockedSceneUgcGridStylesNotify___c_TypeDefinitionIndex = 38506;

	class AllUnlockedSceneUgcGridStylesNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllUnlockedSceneUgcGridStylesNotify___c_TypeDefinitionIndex)->GetStaticField(0x1ECA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x676D480)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x676D4C0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x676D4D0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityDanceCompetitionScoreChangeNotify___c_TypeDefinitionIndex = 31483;

	class SceneActivityDanceCompetitionScoreChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityDanceCompetitionScoreChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x16CB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}

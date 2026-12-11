#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class AIReactionData; }

#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONTEMPLATE_GET_SHOWCOLOR_OFFSET UNITYSDK_OFFSET(0xB0EE6D0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONTEMPLATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0EE780)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EE6F0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIPerceptionReactionTemplate_TypeDefinitionIndex = 6290;

	class AIPerceptionReactionTemplate : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIReactionData*>* reactionDataList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONTEMPLATE__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Color> get_ShowColor()
		{
			return ((::System::Nullable_1<::UnityEngine::Color>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONTEMPLATE_GET_SHOWCOLOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONTEMPLATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

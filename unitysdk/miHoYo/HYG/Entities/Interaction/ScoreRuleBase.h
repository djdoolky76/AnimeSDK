#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E309B181AF995BEA.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_SCORERULEBASE_GETFINALSCORE_OFFSET UNITYSDK_OFFSET(0xA1E9270)
#define MIHOYO_HYG_ENTITIES_INTERACTION_SCORERULEBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1E9500)
#define MIHOYO_HYG_ENTITIES_INTERACTION_SCORERULEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1E9640)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int ScoreRuleBase_TypeDefinitionIndex = 24151;

	class ScoreRuleBase : public ::System::Object
	{
	public:
		::System::String* RuleName; // 0x10
		::System::Single Weight; // 0x18
		::System::Boolean IsEnabled; // 0x1C
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* MultiplierConfigVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* BonusConfigVar; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCORERULEBASE__CTOR_OFFSET))(this);
		}

		::System::Single GetFinalScore(::E309B181AF995BEA EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::E309B181AF995BEA))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCORERULEBASE_GETFINALSCORE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCORERULEBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

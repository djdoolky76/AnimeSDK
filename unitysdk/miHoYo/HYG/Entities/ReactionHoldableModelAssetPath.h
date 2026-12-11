#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLEMODELASSETPATH_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC38BCE0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLEMODELASSETPATH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC38BD10)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLEMODELASSETPATH__CTOR_OFFSET UNITYSDK_OFFSET(0xC38BD00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionHoldableModelAssetPath_TypeDefinitionIndex = 12552;

	class ReactionHoldableModelAssetPath : public ::System::Object
	{
	public:
		::System::String* assetPath; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLEMODELASSETPATH__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLEMODELASSETPATH_GET_ISVALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLEMODELASSETPATH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

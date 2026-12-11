#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define OVERHEADHINTPOSEOFFSETITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB133170)
#define OVERHEADHINTPOSEOFFSETITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB133250)

inline static constexpr unsigned int OverheadHintPoseOffsetItem_TypeDefinitionIndex = 6436;

class OverheadHintPoseOffsetItem : public ::System::Object
{
public:
	::miHoYo::HYG::GameplayTags::GameplayTag postureTag; // 0x10
	::UnityEngine::Vector3 offset; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVERHEADHINTPOSEOFFSETITEM__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + OVERHEADHINTPOSEOFFSETITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};

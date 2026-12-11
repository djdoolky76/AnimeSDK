#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class OverheadHintPoseOffsetItem;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OVERHEADHINTPOSEOFFSET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9B3F30)
#define OVERHEADHINTPOSEOFFSET_TRYGETOFFSET_OFFSET UNITYSDK_OFFSET(0xC9B3C90)
#define OVERHEADHINTPOSEOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B3E80)

inline static constexpr unsigned int OverheadHintPoseOffset_TypeDefinitionIndex = 15121;

class OverheadHintPoseOffset : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OverheadHintPoseOffsetItem*>* poseOffsets; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVERHEADHINTPOSEOFFSET__CTOR_OFFSET))(this);
	}

	::System::Boolean TryGetOffset(::miHoYo::HYG::GameplayTags::GameplayTag E012E6DB169B894C, ::UnityEngine::Vector3& A9B543FB0CE9D405)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OVERHEADHINTPOSEOFFSET_TRYGETOFFSET_OFFSET))(this, E012E6DB169B894C, A9B543FB0CE9D405);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + OVERHEADHINTPOSEOFFSET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};

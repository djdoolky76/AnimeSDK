#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class FurnitureAttachedVfxEntry;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ParticleVfxBakeCache; }

#define FURNITUREATTACHEDVFXBINDTOOL_APPLYPARTICLEHIERACHYMODE_OFFSET UNITYSDK_OFFSET(0xB4C2A90)
#define FURNITUREATTACHEDVFXBINDTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C2C40)

inline static constexpr unsigned int FurnitureAttachedVfxBindTool_TypeDefinitionIndex = 7615;

class FurnitureAttachedVfxBindTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::FurnitureAttachedVfxEntry*>* entries; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREATTACHEDVFXBINDTOOL__CTOR_OFFSET))(this);
	}

	static ::System::Void ApplyParticleHierachyMode(::miHoYo::HYG::ParticleVfxBakeCache* EA5FCA61FB827CDF)
	{
		return ((::System::Void(*)(::miHoYo::HYG::ParticleVfxBakeCache*))((::PBYTE)hIl2Cpp + FURNITUREATTACHEDVFXBINDTOOL_APPLYPARTICLEHIERACHYMODE_OFFSET))(EA5FCA61FB827CDF);
	}
};

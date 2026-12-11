#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/miHoYo/HYG/ParticleAnimationMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class ParticleAnimationClipDefine; }

#define EE9D962342135F87_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0x9C7E9A0)
#define EE9D962342135F87_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x9C7E6D0)
#define EE9D962342135F87_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0x9C7E820)
#define EE9D962342135F87_BD719BF4283CC2F4_OFFSET UNITYSDK_OFFSET(0x9C7E6B0)
#define EE9D962342135F87_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x9C7E6C0)
#define EE9D962342135F87__CTOR_OFFSET UNITYSDK_OFFSET(0x9C7E8C0)

inline static constexpr unsigned int EE9D962342135F87_TypeDefinitionIndex = 22676;

class EE9D962342135F87 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* BB53B7D07C666481; // 0x28
	::System::Collections::Generic::List_1<::miHoYo::HYG::ParticleAnimationClipDefine*>* BD116D4150BDDC79; // 0x30
	::System::Boolean isLoop; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single _duringtime; // 0x3C
	::miHoYo::HYG::ParticleAnimationMode animationMode; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE9D962342135F87__CTOR_OFFSET))(this);
	}

	::System::Boolean BD719BF4283CC2F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE9D962342135F87_BD719BF4283CC2F4_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EE9D962342135F87_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EE9D962342135F87_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE9D962342135F87_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE9D962342135F87_A4645986C52619C7_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define A16A401681E35104_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0x89874F0)
#define A16A401681E35104_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8987510)
#define A16A401681E35104_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0x8987450)
#define A16A401681E35104_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8987500)
#define A16A401681E35104__CTOR_OFFSET UNITYSDK_OFFSET(0x8987650)

inline static constexpr unsigned int A16A401681E35104_TypeDefinitionIndex = 19960;

class A16A401681E35104 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::String* actorName; // 0x28
	::UnityEngine::Vector3 localEuler; // 0x30
	::UnityEngine::Vector3 localPosition; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A16A401681E35104__CTOR_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A16A401681E35104_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A16A401681E35104_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A16A401681E35104_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A16A401681E35104_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};

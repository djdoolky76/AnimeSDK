#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define BC0DDEBA5100C3CA_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xA9B8960)
#define BC0DDEBA5100C3CA_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA9B8830)
#define BC0DDEBA5100C3CA_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xA9B89D0)
#define BC0DDEBA5100C3CA_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xA9B89C0)
#define BC0DDEBA5100C3CA__CTOR_OFFSET UNITYSDK_OFFSET(0xA9B8970)

inline static constexpr unsigned int BC0DDEBA5100C3CA_TypeDefinitionIndex = 430;

class BC0DDEBA5100C3CA : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::Boolean A1DD48FE3B92ED90; // 0x28
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 localEuler; // 0x2C
	::System::UInt64 FA95480DE35F02CF; // 0x38
	::UnityEngine::Vector3 localPosition; // 0x40
	::System::UInt32 A798D77589A1327C; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC0DDEBA5100C3CA__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BC0DDEBA5100C3CA_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC0DDEBA5100C3CA_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BC0DDEBA5100C3CA_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC0DDEBA5100C3CA_B973BED23CE36160_OFFSET))(this);
	}
};

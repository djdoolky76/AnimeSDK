#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MEMOGROUPINGTASK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF25020)
#define MEMOGROUPINGTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xBF25160)
#define MEMOGROUPINGTASK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF25010)

inline static constexpr unsigned int MemoGroupingTask_TypeDefinitionIndex = 11131;

class MemoGroupingTask : public ::MemoGroupingBase
{
public:
	::miHoYo::HYG::Localization::TextMapContent* groupTitle; // 0x18
	::System::String* icon; // 0x20
	::System::UInt32 groupId; // 0x28
	::System::UInt32 endTaskId; // 0x2C
	::System::UInt32 startTaskId; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGTASK__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGTASK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGTASK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};

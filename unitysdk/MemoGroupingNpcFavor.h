#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingNpc.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MEMOGROUPINGNPCFAVOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE29FE0)
#define MEMOGROUPINGNPCFAVOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCE29F90)
#define MEMOGROUPINGNPCFAVOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE29FD0)

inline static constexpr unsigned int MemoGroupingNpcFavor_TypeDefinitionIndex = 16432;

class MemoGroupingNpcFavor : public ::MemoGroupingNpc
{
public:
	::miHoYo::HYG::Localization::TextMapContent* groupTitle; // 0x20
	::System::String* icon; // 0x28
	::System::UInt32 groupId; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGNPCFAVOR__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGNPCFAVOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGNPCFAVOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};

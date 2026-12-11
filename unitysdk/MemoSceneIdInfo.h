#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoSceneInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MEMOSCENEIDINFO_CURSCENEISEQUALS_OFFSET UNITYSDK_OFFSET(0xBADA8A0)
#define MEMOSCENEIDINFO_GETSCENETITLE_OFFSET UNITYSDK_OFFSET(0xBADA770)
#define MEMOSCENEIDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBADA6A0)
#define MEMOSCENEIDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBADA760)
#define MEMOSCENEIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBADA890)

inline static constexpr unsigned int MemoSceneIdInfo_TypeDefinitionIndex = 9866;

class MemoSceneIdInfo : public ::MemoSceneInfoBase
{
public:
	::System::UInt32 sceneId; // 0x18

	::System::Void _ctor(::System::UInt32 B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MEMOSCENEIDINFO__CTOR_OFFSET))(this, B7B1DD6A2D7BC6EC);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOSCENEIDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::String* GetSceneTitle()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOSCENEIDINFO_GETSCENETITLE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOSCENEIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean CurSceneIsEquals()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOSCENEIDINFO_CURSCENEISEQUALS_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG_GETLABEL_OFFSET UNITYSDK_OFFSET(0xA1E41A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1E40B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xA1E43C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG___IFIXBASEPROXY_GETLABEL_OFFSET UNITYSDK_OFFSET(0xA1E4190)
#define MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1E42E0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int OutExecPortWithGameplayTag_TypeDefinitionIndex = 24146;

	class OutExecPortWithGameplayTag
	{
	public:
		::System::Boolean exactMatch; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* __iFixBaseProxy_GetLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG___IFIXBASEPROXY_GETLABEL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* GetLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_OUTEXECPORTWITHGAMEPLAYTAG_GETLABEL_OFFSET))(this);
		}
	};
}

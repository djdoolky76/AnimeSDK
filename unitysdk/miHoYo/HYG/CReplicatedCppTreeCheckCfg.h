#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CppRepMirrorEntityKind.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA2F91F0)
#define MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA2F9290)
#define MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2F9310)
#define MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F91E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CReplicatedCppTreeCheckCfg_TypeDefinitionIndex = 24528;

	class CReplicatedCppTreeCheckCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* componentType; // 0x18
		::miHoYo::HYG::CppRepMirrorEntityKind entityKind; // 0x20
		::System::Boolean enabled; // 0x24
		::System::Boolean recover; // 0x25
		::System::Boolean diff; // 0x26
		::System::Byte _padding1[0x1];
		::System::String* desc; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG__CTOR_OFFSET))(this);
		}

		::System::Int32 GetMainKey()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREPLICATEDCPPTREECHECKCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

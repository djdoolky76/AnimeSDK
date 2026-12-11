#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcGemIdentifyRsp; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_B83D973245BF04FF_AD122E59A8BCE1E8_OFFSET UNITYSDK_OFFSET(0x86869D0)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_B83D973245BF04FF_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0x8693BC0)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_B83D973245BF04FF__CTOR_OFFSET UNITYSDK_OFFSET(0x868A380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_B83D973245BF04FF_TypeDefinitionIndex = 1852;

	class NPCPersonaGameModule_B83D973245BF04FF : public ::System::Object
	{
	public:
		::HYGProtoTool::ProtoRef_1<::Proto::NpcGemIdentifyRsp*> EE77E625331D49B0; // 0x10
		::System::Byte _padding0[0x8];
		::HYGProtoTool::ProtoRef_1<::System::Object*> A4C283515624CAED; // 0x20
		::System::Byte _padding1[0x8];
		::System::UInt64 EB3C65F3650F7835; // 0x30
		::System::UInt64 FEA07F9BC7F4574F; // 0x38
		::System::UInt64 E857E5C33A8090A8; // 0x40
		::System::UInt32 EA4412A54568450E; // 0x48
		::System::UInt32 E841D05ADFE1FAA0; // 0x4C
		::System::UInt32 FD97F67BA772C558; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_B83D973245BF04FF__CTOR_OFFSET))(this);
		}

		::System::Void AD122E59A8BCE1E8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_B83D973245BF04FF_AD122E59A8BCE1E8_OFFSET))(this);
		}

		::System::Void E9704F0AE7A959E9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_B83D973245BF04FF_E9704F0AE7A959E9_OFFSET))(this);
		}
	};
}

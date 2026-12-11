#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAnimationContextBinder.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_COPY_OFFSET UNITYSDK_OFFSET(0x88DBD00)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0x88DBC60)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x88DC240)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88DC080)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0x88DC270)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0x88DC320)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0x88DC1A0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x88DBFF0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88DC310)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOFaceRigTrackConfig_TypeDefinitionIndex = 19620;

	class DOFaceRigTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::String* layerName; // 0x28
		::miHoYo::HYG::DOAnimation::DOAnimationContextBinder binder; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_DURATION_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::DOFaceRigTrackConfig* Copy()
		{
			return ((::miHoYo::HYG::DOAnimation::DOFaceRigTrackConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_COPY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_VALID_OFFSET))(this);
		}

		::System::Int32 get_LayerIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_GET_LAYERINDEX_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACKCONFIG_START_OFFSET))(this);
		}
	};
}

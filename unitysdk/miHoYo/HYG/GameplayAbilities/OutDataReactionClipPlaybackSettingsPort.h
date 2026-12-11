#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipInterruptionSource.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipPlaybackToolPolicy.h"
#include "unitysdk/B38962169341B63D.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xC3FCC90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC3FD4B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC3FC860)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC3FD320)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC3FCDA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3FCEC0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xC3FD080)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FCD90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3FCEB0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int OutDataReactionClipPlaybackSettingsPort_TypeDefinitionIndex = 12775;

	class OutDataReactionClipPlaybackSettingsPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataCanPlayWhenSitting; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::ReactionClipPlaybackToolPolicy>* outDataToolPolicy; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::ReactionClipInterruptionSource>* outDataInterruptionSources; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataMinSpaceFrontAndBack; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataMinSpaceRightAndLeft; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataDistanceBetween; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataMaxHeightDifference; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::B38962169341B63D E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::B38962169341B63D))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPLAYBACKSETTINGSPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}

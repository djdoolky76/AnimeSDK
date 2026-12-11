#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class DubbingAsset; }

#define MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B1A090)
#define MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE_INVOKE_OFFSET UNITYSDK_OFFSET(0x8B1A450)
#define MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x8B19E90)
#define MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B1A300)
#define MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE__INVOKE_B__4_0_OFFSET UNITYSDK_OFFSET(0x8B1A1A0)
#define MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B1A8F0)
#define MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x8B1A900)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlaySystemNpcVoice_TypeDefinitionIndex = 20521;

	class PlaySystemNpcVoice : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 systemAudioId; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::String*>* actorKeys; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* _playingIds; // 0x30
		::System::Boolean _isFinished; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE__CTOR_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void _Invoke_b__4_0(::miHoYo::HYG::Audio::DubbingAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::DubbingAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE__INVOKE_B__4_0_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYSYSTEMNPCVOICE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class F1B301066BE9D422;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_ACTIVEMAINBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xB0158A0)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xB0158C0)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_NORMALIZEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xB015930)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_PROGRESSDISPLAY_OFFSET UNITYSDK_OFFSET(0xB015F90)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_PROGRESSWITHLOOPDISPLAY_OFFSET UNITYSDK_OFFSET(0xB015840)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_PAUSE_OFFSET UNITYSDK_OFFSET(0xB0160A0)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_PLAY_OFFSET UNITYSDK_OFFSET(0xB0159A0)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_RESUME_OFFSET UNITYSDK_OFFSET(0xB016150)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_SEEKTOMAINBLOCK_OFFSET UNITYSDK_OFFSET(0xB015FE0)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_SEEK_OFFSET UNITYSDK_OFFSET(0xB015770)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_STOP_OFFSET UNITYSDK_OFFSET(0xB0156C0)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB015D00)

namespace miHoYo::HYG::TimerLine
{
	inline static constexpr unsigned int TimerLineTest_TypeDefinitionIndex = 5909;

	class TimerLineTest : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Blocks; // 0x20
		::F1B301066BE9D422* _timerLine; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST__CTOR_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_STOP_OFFSET))(this);
		}

		::System::Void Seek(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_SEEK_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Single get_ProgressWithLoopDisplay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_PROGRESSWITHLOOPDISPLAY_OFFSET))(this);
		}

		::System::Int32 get_ActiveMainBlockIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_ACTIVEMAINBLOCKINDEX_OFFSET))(this);
		}

		::System::String* get_CurrentState()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_CURRENTSTATE_OFFSET))(this);
		}

		::System::Single get_NormalizedProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_NORMALIZEDPROGRESS_OFFSET))(this);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_PLAY_OFFSET))(this);
		}

		::System::Single get_ProgressDisplay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_GET_PROGRESSDISPLAY_OFFSET))(this);
		}

		::System::Void SeekToMainBlock(::System::Int32 A298A031222756AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_SEEKTOMAINBLOCK_OFFSET))(this, A298A031222756AC);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_PAUSE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_RESUME_OFFSET))(this);
		}
	};
}

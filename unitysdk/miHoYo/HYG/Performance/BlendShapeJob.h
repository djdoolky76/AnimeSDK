#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_CLEANUP_OFFSET UNITYSDK_OFFSET(0xB75A850)
#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_DONE_OFFSET UNITYSDK_OFFSET(0xB759F70)
#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_ISFINISH_OFFSET UNITYSDK_OFFSET(0xB75A1B0)
#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_PLAY_OFFSET UNITYSDK_OFFSET(0xB75A730)
#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_SETUPDATEINTERVAL_OFFSET UNITYSDK_OFFSET(0xB75A680)
#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_STOP_OFFSET UNITYSDK_OFFSET(0xB759ED0)
#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_TICK_OFFSET UNITYSDK_OFFSET(0xB75A250)
#define MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB__CTOR_OFFSET UNITYSDK_OFFSET(0xB759EC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BlendShapeJob_TypeDefinitionIndex = 8659;

	class BlendShapeJob : public ::System::Object
	{
	public:
		::UnityEngine::SkinnedMeshRenderer* _skmesh; // 0x10
		::System::Collections::Generic::List_1<::System::Collections::Generic::IList_1<::System::Single>*>* _faceFrames; // 0x18
		::System::Int32 _frameCounter; // 0x20
		::System::Int32 _updateInterval; // 0x24
		::System::Boolean _isFinish; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single _frameTime; // 0x2C
		::System::Single _time; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB__CTOR_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_STOP_OFFSET))(this);
		}

		::System::Boolean IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_ISFINISH_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void SetUpdateInterval(::System::Int32 A464EDA5FEB20ECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_SETUPDATEINTERVAL_OFFSET))(this, A464EDA5FEB20ECB);
		}

		::System::Void Play(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_PLAY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_CLEANUP_OFFSET))(this);
		}

		::System::Void Done()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BLENDSHAPEJOB_DONE_OFFSET))(this);
		}
	};
}

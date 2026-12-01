#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProfilingRecorder/DrawcallRecorder_DrawcallDelta.h"
#include "unitysdk/ProfilingRecorder/DrawcallRecorder_DrawcallSnapshot.h"
#include "unitysdk/System/Object.h"

#define PROFILINGRECORDER_DRAWCALLRECORDER_BEGIN_OFFSET UNITYSDK_OFFSET(0x16621DB0)
#define PROFILINGRECORDER_DRAWCALLRECORDER_END_OFFSET UNITYSDK_OFFSET(0x16621E10)
#define PROFILINGRECORDER_DRAWCALLRECORDER_GETDRAWCALLS_OFFSET UNITYSDK_OFFSET(0x16621940)
#define PROFILINGRECORDER_DRAWCALLRECORDER_GETSETPASSCALLS_OFFSET UNITYSDK_OFFSET(0x166218B0)
#define PROFILINGRECORDER_DRAWCALLRECORDER_GETTRIANGLES_OFFSET UNITYSDK_OFFSET(0x166219D0)
#define PROFILINGRECORDER_DRAWCALLRECORDER_GETVERTICES_OFFSET UNITYSDK_OFFSET(0x16621A60)
#define PROFILINGRECORDER_DRAWCALLRECORDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x16621800)
#define PROFILINGRECORDER_DRAWCALLRECORDER_GET_ISRECORDING_OFFSET UNITYSDK_OFFSET(0x16621880)
#define PROFILINGRECORDER_DRAWCALLRECORDER_GET_LASTDELTA_OFFSET UNITYSDK_OFFSET(0x16621890)
#define PROFILINGRECORDER_DRAWCALLRECORDER_PROFILINGRECORDER_IPROFILERRECORDER_END_OFFSET UNITYSDK_OFFSET(0x16621F20)
#define PROFILINGRECORDER_DRAWCALLRECORDER_TAKESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x16621AF0)
#define PROFILINGRECORDER_DRAWCALLRECORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x16621870)

namespace ProfilingRecorder
{
	inline static constexpr unsigned int DrawcallRecorder_TypeDefinitionIndex = 84212;

	class DrawcallRecorder : public ::System::Object
	{
	public:
		static ::ProfilingRecorder::DrawcallRecorder** StaticGet__instance()
		{
			return (::ProfilingRecorder::DrawcallRecorder**)Il2CppClass::FromTypeDefinitionIndex(DrawcallRecorder_TypeDefinitionIndex)->GetStaticField(0x4A4C0);
		}
		::ProfilingRecorder::DrawcallRecorder_DrawcallDelta _lastDelta; // 0x10
		::ProfilingRecorder::DrawcallRecorder_DrawcallSnapshot _beginSnapshot; // 0x28
		::System::Boolean _isRecording; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER__CTOR_OFFSET))(this);
		}

		static ::ProfilingRecorder::DrawcallRecorder* get_Instance()
		{
			return ((::ProfilingRecorder::DrawcallRecorder*(*)())((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_GET_INSTANCE_OFFSET))();
		}

		::System::Boolean get_IsRecording()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_GET_ISRECORDING_OFFSET))(this);
		}

		::ProfilingRecorder::DrawcallRecorder_DrawcallDelta get_LastDelta()
		{
			return ((::ProfilingRecorder::DrawcallRecorder_DrawcallDelta(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_GET_LASTDELTA_OFFSET))(this);
		}

		::System::Int32 GetSetPassCalls()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_GETSETPASSCALLS_OFFSET))(this);
		}

		::System::Int32 GetDrawCalls()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_GETDRAWCALLS_OFFSET))(this);
		}

		::System::Int32 GetTriangles()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_GETTRIANGLES_OFFSET))(this);
		}

		::System::Int32 GetVertices()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_GETVERTICES_OFFSET))(this);
		}

		::ProfilingRecorder::DrawcallRecorder_DrawcallSnapshot TakeSnapshot()
		{
			return ((::ProfilingRecorder::DrawcallRecorder_DrawcallSnapshot(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_TAKESNAPSHOT_OFFSET))(this);
		}

		::System::Void Begin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_BEGIN_OFFSET))(this);
		}

		::ProfilingRecorder::DrawcallRecorder_DrawcallDelta End()
		{
			return ((::ProfilingRecorder::DrawcallRecorder_DrawcallDelta(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_END_OFFSET))(this);
		}

		::System::Void ProfilingRecorder_IProfilerRecorder_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROFILINGRECORDER_DRAWCALLRECORDER_PROFILINGRECORDER_IPROFILERRECORDER_END_OFFSET))(this);
		}
	};
}

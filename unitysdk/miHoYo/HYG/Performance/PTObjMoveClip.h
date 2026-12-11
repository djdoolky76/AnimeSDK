#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Splines { class Spline; }
namespace miHoYo::HYG { class PositionInfo; }

#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_CREATESPLINEBYPATH_OFFSET UNITYSDK_OFFSET(0x8A62AB0)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A63660)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_PARSEREALPATH_1_OFFSET UNITYSDK_OFFSET(0x8A62DA0)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_PARSEREALPATH_OFFSET UNITYSDK_OFFSET(0x8A62570)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x8A63290)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_START_OFFSET UNITYSDK_OFFSET(0x8A63770)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_TICKMOVE_OFFSET UNITYSDK_OFFSET(0x8A63BA0)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x8A624F0)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A63280)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x8A63270)
#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x8A624E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTObjMoveClip_TypeDefinitionIndex = 20295;

	class PTObjMoveClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* posList; // 0x28
		::UnityEngine::Splines::Spline* runtimeSpline; // 0x30
		::System::Single totalDistance; // 0x38
		::System::Single velocity; // 0x3C
		::System::Single curDistance; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ParseRealPath(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* AC12D7755D386CF2, ::miHoYo::HYG::PositionInfo* BC540AF61DCC47B7)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::PositionInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_PARSEREALPATH_OFFSET))(this, AC12D7755D386CF2, BC540AF61DCC47B7);
		}

		::UnityEngine::Splines::Spline* CreateSplineByPath(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B5BA48844D79F576)
		{
			return ((::UnityEngine::Splines::Spline*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_CREATESPLINEBYPATH_OFFSET))(this, B5BA48844D79F576);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ParseRealPath_1(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* AC12D7755D386CF2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_PARSEREALPATH_1_OFFSET))(this, AC12D7755D386CF2, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_START_OFFSET))(this);
		}

		::System::Void TickMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVECLIP_TICKMOVE_OFFSET))(this);
		}
	};
}

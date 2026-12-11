#pragma once
#include "unitysdk/unitysdk.h"

namespace Common::Utils::Debug { class ArrowGizmosContext; }
namespace Common::Utils::Debug { class AxisGizmosContext; }
namespace Common::Utils::Debug { class CapsuleGizmosContext; }
namespace Common::Utils::Debug { class CubeGizmosContext; }
namespace Common::Utils::Debug { class FrustumGizmosContext; }
namespace Common::Utils::Debug { class GizmosContext; }
namespace Common::Utils::Debug { class LabelGizmosContext; }
namespace Common::Utils::Debug { class LineGizmosContext; }
namespace Common::Utils::Debug { class SphereGizmosContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDDURATIONGIZMOS_OFFSET UNITYSDK_OFFSET(0xB286050)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDDURATIONHANDLES_OFFSET UNITYSDK_OFFSET(0xB2862F0)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDONEFRAMEGIZMOS_OFFSET UNITYSDK_OFFSET(0xB285830)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDONEFRAMEHANDLES_OFFSET UNITYSDK_OFFSET(0xB2861A0)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWARROW_OFFSET UNITYSDK_OFFSET(0xB286700)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWAXIS_OFFSET UNITYSDK_OFFSET(0xB2869C0)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWCAPSULE_OFFSET UNITYSDK_OFFSET(0xB285AE0)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWCUBE_OFFSET UNITYSDK_OFFSET(0xB286860)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWFRUSTUM_OFFSET UNITYSDK_OFFSET(0xB285980)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWLABEL_OFFSET UNITYSDK_OFFSET(0xB286B20)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWLINE_OFFSET UNITYSDK_OFFSET(0xB286440)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWSPHERE_OFFSET UNITYSDK_OFFSET(0xB2865A0)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAW_OFFSET UNITYSDK_OFFSET(0xB285DC0)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xB286E90)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_ONDRAWHANDLES_OFFSET UNITYSDK_OFFSET(0xB286C80)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS_UPDATE_OFFSET UNITYSDK_OFFSET(0xB285330)
#define COMMON_UTILS_DEBUG_GIZMOSUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0xB285C40)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int GizmosUtils_TypeDefinitionIndex = 6870;

	class GizmosUtils
	{
	public:
		::System::Collections::Generic::List_1<::Common::Utils::Debug::GizmosContext*>* _oneFrameDebugGizmos; // 0x20
		::System::Collections::Generic::List_1<::Common::Utils::Debug::GizmosContext*>* _durationDebugGizmos; // 0x28
		::System::Collections::Generic::List_1<::Common::Utils::Debug::GizmosContext*>* _oneFrameDebugHandles; // 0x30
		::System::Collections::Generic::List_1<::Common::Utils::Debug::GizmosContext*>* _durationDebugHandles; // 0x38
		::System::Boolean isGizmosDraw; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_UPDATE_OFFSET))(this);
		}

		::System::Void AddOneFrameGizmos(::Common::Utils::Debug::GizmosContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Common::Utils::Debug::GizmosContext*))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDONEFRAMEGIZMOS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Common::Utils::Debug::FrustumGizmosContext* DrawFrustum(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::FrustumGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWFRUSTUM_OFFSET))(AFD5C6E23FE127FA);
		}

		static ::Common::Utils::Debug::CapsuleGizmosContext* DrawCapsule(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::CapsuleGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWCAPSULE_OFFSET))(AFD5C6E23FE127FA);
		}

		static ::System::Void Draw(::Common::Utils::Debug::GizmosContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::Common::Utils::Debug::GizmosContext*))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAW_OFFSET))(EFF8DE3240CAF48C);
		}

		::System::Void AddOneFrameHandles(::Common::Utils::Debug::GizmosContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Common::Utils::Debug::GizmosContext*))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDONEFRAMEHANDLES_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Common::Utils::Debug::LineGizmosContext* DrawLine(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::LineGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWLINE_OFFSET))(AFD5C6E23FE127FA);
		}

		static ::Common::Utils::Debug::SphereGizmosContext* DrawSphere(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::SphereGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWSPHERE_OFFSET))(AFD5C6E23FE127FA);
		}

		static ::Common::Utils::Debug::ArrowGizmosContext* DrawArrow(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::ArrowGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWARROW_OFFSET))(AFD5C6E23FE127FA);
		}

		static ::Common::Utils::Debug::CubeGizmosContext* DrawCube(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::CubeGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWCUBE_OFFSET))(AFD5C6E23FE127FA);
		}

		static ::Common::Utils::Debug::AxisGizmosContext* DrawAxis(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::AxisGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWAXIS_OFFSET))(AFD5C6E23FE127FA);
		}

		static ::Common::Utils::Debug::LabelGizmosContext* DrawLabel(::System::Single AFD5C6E23FE127FA)
		{
			return ((::Common::Utils::Debug::LabelGizmosContext*(*)(::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_DRAWLABEL_OFFSET))(AFD5C6E23FE127FA);
		}

		::System::Void OnDrawHandles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_ONDRAWHANDLES_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void AddDurationHandles(::Common::Utils::Debug::GizmosContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Common::Utils::Debug::GizmosContext*))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDDURATIONHANDLES_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void AddDurationGizmos(::Common::Utils::Debug::GizmosContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Common::Utils::Debug::GizmosContext*))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSUTILS_ADDDURATIONGIZMOS_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}

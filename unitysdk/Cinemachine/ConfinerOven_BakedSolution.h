#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ConfinerOven_AspectStretcher.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION_CONFINEPOINT_OFFSET UNITYSDK_OFFSET(0xD841E40)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION_FINDINTERSECTION_OFFSET UNITYSDK_OFFSET(0xD87EBC0)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION_ISVALID_OFFSET UNITYSDK_OFFSET(0xD841790)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__CLOSESTPOINTONSEGMENT_9_2_OFFSET UNITYSDK_OFFSET(0xD87E710)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__DOESINTERSECTORIGINAL_9_3_OFFSET UNITYSDK_OFFSET(0xD87E980)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__INTPOINTLERP_9_0_OFFSET UNITYSDK_OFFSET(0xD87E7A0)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__ISINSIDEORIGINAL_9_1_OFFSET UNITYSDK_OFFSET(0xD87E670)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD87E5E0)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__FINDINTERSECTION_G__INTPOINTDIFFSQRMAGNITUDE_10_0_OFFSET UNITYSDK_OFFSET(0xD87ED90)

namespace Cinemachine
{
	inline static constexpr unsigned int ConfinerOven_BakedSolution_TypeDefinitionIndex = 57060;

	class ConfinerOven_BakedSolution : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_OriginalPolygon; // 0x10
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_Solution; // 0x18
		::System::Double m_SqrPolygonDiagonal; // 0x20
		::Cinemachine::ConfinerOven_AspectStretcher m_AspectStretcher; // 0x28
		::System::Boolean m_HasBones; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single m_FrustumSizeIntSpace; // 0x38

		::System::Void _ctor(::System::Single EE7490A9EA3E2EF9, ::System::Single BB7DF0932379C209, ::System::Boolean FA61B76367276CCB, ::UnityEngine::Rect BA925DC4528AFA74, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* AC63C85F42D04A16, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* AB8409FFFC4FDE35)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::Rect, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CTOR_OFFSET))(this, EE7490A9EA3E2EF9, BB7DF0932379C209, FA61B76367276CCB, BA925DC4528AFA74, AC63C85F42D04A16, AB8409FFFC4FDE35);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION_ISVALID_OFFSET))(this);
		}

		::UnityEngine::Vector2 ConfinePoint(::UnityEngine::Vector2& A08493BAF735BD9A)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION_CONFINEPOINT_OFFSET))(this, A08493BAF735BD9A);
		}

		static ::System::Int32 FindIntersection(::Cinemachine::ClipperLib_IntPoint& F21A17B177942AF7, ::Cinemachine::ClipperLib_IntPoint& E61E9154D7DC1815, ::Cinemachine::ClipperLib_IntPoint& F0E177F4603B454D, ::Cinemachine::ClipperLib_IntPoint& EB1F30490358609D)
		{
			return ((::System::Int32(*)(::Cinemachine::ClipperLib_IntPoint&, ::Cinemachine::ClipperLib_IntPoint&, ::Cinemachine::ClipperLib_IntPoint&, ::Cinemachine::ClipperLib_IntPoint&))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION_FINDINTERSECTION_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D, EB1F30490358609D);
		}

		static ::Cinemachine::ClipperLib_IntPoint _ConfinePoint_g__IntPointLerp_9_0(::Cinemachine::ClipperLib_IntPoint BF834F5665C88EA2, ::Cinemachine::ClipperLib_IntPoint E127E220E7FA5ED0, ::System::Single FE767ED1A201DB46)
		{
			return ((::Cinemachine::ClipperLib_IntPoint(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__INTPOINTLERP_9_0_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, FE767ED1A201DB46);
		}

		::System::Boolean _ConfinePoint_g__IsInsideOriginal_9_1(::Cinemachine::ClipperLib_IntPoint F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__ISINSIDEORIGINAL_9_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		static ::System::Single _ConfinePoint_g__ClosestPointOnSegment_9_2(::Cinemachine::ClipperLib_IntPoint F9EF1CDB5AE4F0DF, ::Cinemachine::ClipperLib_IntPoint B1B2E613964525F1, ::Cinemachine::ClipperLib_IntPoint B41DE508343100AE)
		{
			return ((::System::Single(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__CLOSESTPOINTONSEGMENT_9_2_OFFSET))(F9EF1CDB5AE4F0DF, B1B2E613964525F1, B41DE508343100AE);
		}

		::System::Boolean _ConfinePoint_g__DoesIntersectOriginal_9_3(::Cinemachine::ClipperLib_IntPoint E9D8954CE59DBBEE, ::Cinemachine::ClipperLib_IntPoint B155D37E049E6DDB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__CONFINEPOINT_G__DOESINTERSECTORIGINAL_9_3_OFFSET))(this, E9D8954CE59DBBEE, B155D37E049E6DDB);
		}

		static ::System::Double _FindIntersection_g__IntPointDiffSqrMagnitude_10_0(::Cinemachine::ClipperLib_IntPoint BD9A056EB1558CB0, ::Cinemachine::ClipperLib_IntPoint E4D70AB4AC3E401A)
		{
			return ((::System::Double(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION__FINDINTERSECTION_G__INTPOINTDIFFSQRMAGNITUDE_10_0_OFFSET))(BD9A056EB1558CB0, E4D70AB4AC3E401A);
		}
	};
}

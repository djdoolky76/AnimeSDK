#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/Cinemachine/ConfinerOven_AspectStretcher.h"
#include "unitysdk/Cinemachine/ConfinerOven_BakingState.h"
#include "unitysdk/Cinemachine/ConfinerOven_BakingStateCache.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/Cinemachine/ClipperLib_IntRect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Cinemachine { class ConfinerOven_BakedSolution; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CONFINEROVEN_BAKECONFINER_OFFSET UNITYSDK_OFFSET(0xD8428F0)
#define CINEMACHINE_CONFINEROVEN_GETBAKEDSOLUTION_OFFSET UNITYSDK_OFFSET(0xD8417A0)
#define CINEMACHINE_CONFINEROVEN_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD87E660)
#define CINEMACHINE_CONFINEROVEN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD87D4B0)
#define CINEMACHINE_CONFINEROVEN_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD87E5D0)
#define CINEMACHINE_CONFINEROVEN__BAKECONFINER_G__COMPUTESKELETON_24_0_OFFSET UNITYSDK_OFFSET(0xD87DF00)
#define CINEMACHINE_CONFINEROVEN__CTOR_OFFSET UNITYSDK_OFFSET(0xD843040)
#define CINEMACHINE_CONFINEROVEN__INITIALIZE_G__GETPOLYGONBOUNDINGBOX_23_0_OFFSET UNITYSDK_OFFSET(0xD87DBB0)
#define CINEMACHINE_CONFINEROVEN__INITIALIZE_G__MIDPOINTOFINTRECT_23_1_OFFSET UNITYSDK_OFFSET(0xD87DDA0)

namespace Cinemachine
{
	inline static constexpr unsigned int ConfinerOven_TypeDefinitionIndex = 57065;

	class ConfinerOven : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_OriginalPolygon; // 0x10
		::Cinemachine::ConfinerOven_BakingStateCache m_Cache; // 0x18
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_Skeleton; // 0x68
		::Cinemachine::ConfinerOven_BakingState _State_k__BackingField; // 0x70
		::Cinemachine::ConfinerOven_AspectStretcher m_AspectStretcher; // 0x74
		::System::Single bakeProgress; // 0x80
		::UnityEngine::Rect m_PolygonRect; // 0x84
		::System::Single m_MinFrustumHeightWithBones; // 0x94
		::System::Single m_MaxComputationTimeForFullSkeletonBakeInSeconds; // 0x98
		::System::Byte _padding0[0x4];
		::Cinemachine::ClipperLib_IntPoint m_MidPoint; // 0xA0

		::System::Void _ctor(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector2>*>*& ADCFC9FF523960A1, ::System::Single& EE7490A9EA3E2EF9, ::System::Single E2C71C689A489981)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector2>*>*&, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN__CTOR_OFFSET))(this, ADCFC9FF523960A1, EE7490A9EA3E2EF9, E2C71C689A489981);
		}

		::System::Void Initialize(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector2>*>*& ADCFC9FF523960A1, ::System::Single& EE7490A9EA3E2EF9, ::System::Single E2C71C689A489981)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector2>*>*&, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_INITIALIZE_OFFSET))(this, ADCFC9FF523960A1, EE7490A9EA3E2EF9, E2C71C689A489981);
		}

		::System::Void BakeConfiner(::System::Single E9FD39CF8F034CE0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKECONFINER_OFFSET))(this, E9FD39CF8F034CE0);
		}

		::System::Void _BakeConfiner_g__ComputeSkeleton_24_0(::System::Collections::Generic::List_1<::System::Object*>*& F948AD4AB3D6BBC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN__BAKECONFINER_G__COMPUTESKELETON_24_0_OFFSET))(this, F948AD4AB3D6BBC3);
		}

		static ::Cinemachine::ClipperLib_IntPoint _Initialize_g__MidPointOfIntRect_23_1(::Cinemachine::ClipperLib_IntRect A8ED4D0DFAAA0FDA)
		{
			return ((::Cinemachine::ClipperLib_IntPoint(*)(::Cinemachine::ClipperLib_IntRect))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN__INITIALIZE_G__MIDPOINTOFINTRECT_23_1_OFFSET))(A8ED4D0DFAAA0FDA);
		}

		::System::Void set_State(::Cinemachine::ConfinerOven_BakingState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ConfinerOven_BakingState))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Rect _Initialize_g__GetPolygonBoundingBox_23_0(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector2>*>*& B49735ADF55E41C3)
		{
			return ((::UnityEngine::Rect(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector2>*>*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN__INITIALIZE_G__GETPOLYGONBOUNDINGBOX_23_0_OFFSET))(B49735ADF55E41C3);
		}

		::Cinemachine::ConfinerOven_BakedSolution* GetBakedSolution(::System::Single BB7DF0932379C209)
		{
			return ((::Cinemachine::ConfinerOven_BakedSolution*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_GETBAKEDSOLUTION_OFFSET))(this, BB7DF0932379C209);
		}

		::Cinemachine::ConfinerOven_BakingState get_State()
		{
			return ((::Cinemachine::ConfinerOven_BakingState(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_GET_STATE_OFFSET))(this);
		}
	};
}

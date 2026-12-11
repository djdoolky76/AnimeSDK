#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/AnimationTests/MeshSpaceRotationOverride/PostRetargetRotationCorrectionHarness_DisplayMode.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x8860040)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x88605F0)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_GET_LASTRESULTS_OFFSET UNITYSDK_OFFSET(0x8860260)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_MEASURE_OFFSET UNITYSDK_OFFSET(0x88600A0)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_RUN_OFFSET UNITYSDK_OFFSET(0x88602A0)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_SET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x88605A0)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x8860630)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_STARTFULLMATRIX_OFFSET UNITYSDK_OFFSET(0x8860390)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER__CCTOR_OFFSET UNITYSDK_OFFSET(0x88601D0)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER__CTOR_OFFSET UNITYSDK_OFFSET(0x8860080)

namespace miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride
{
	inline static constexpr unsigned int PostRetargetRotationCorrectionPerformanceRunner_TypeDefinitionIndex = 19426;

	class PostRetargetRotationCorrectionPerformanceRunner : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_results()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PostRetargetRotationCorrectionPerformanceRunner_TypeDefinitionIndex)->GetStaticField(0x6798, 2);
		}
		static ::System::Boolean* StaticGet__IsRunning_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PostRetargetRotationCorrectionPerformanceRunner_TypeDefinitionIndex)->GetStaticField(0x5668, 1);
		}
		static ::System::Boolean* StaticGet__IsComplete_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PostRetargetRotationCorrectionPerformanceRunner_TypeDefinitionIndex)->GetStaticField(0x5669, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_IsComplete()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_GET_ISCOMPLETE_OFFSET))();
		}

		::System::Collections::IEnumerator* Measure(::System::Int32 BD6E0FA41522273D, ::System::Int32 A8641AFB2F850245, ::miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride::PostRetargetRotationCorrectionHarness_DisplayMode AD0883B4E44D676B, ::System::Int32 AD5C99CAE9519F37)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Int32, ::System::Int32, ::miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride::PostRetargetRotationCorrectionHarness_DisplayMode, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_MEASURE_OFFSET))(this, BD6E0FA41522273D, A8641AFB2F850245, AD0883B4E44D676B, AD5C99CAE9519F37);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_LastResults()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_GET_LASTRESULTS_OFFSET))();
		}

		::System::Collections::IEnumerator* Run()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_RUN_OFFSET))(this);
		}

		static ::miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride::PostRetargetRotationCorrectionPerformanceRunner* StartFullMatrix()
		{
			return ((::miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride::PostRetargetRotationCorrectionPerformanceRunner*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_STARTFULLMATRIX_OFFSET))();
		}

		static ::System::Void set_IsComplete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_SET_ISCOMPLETE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_GET_ISRUNNING_OFFSET))();
		}

		static ::System::Void set_IsRunning(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONPERFORMANCERUNNER_SET_ISRUNNING_OFFSET))(E195662459BB85EA);
		}
	};
}

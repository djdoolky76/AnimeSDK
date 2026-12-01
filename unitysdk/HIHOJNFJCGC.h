#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigTimelineCamera; }
namespace MoleMole { class ConfigTimelineCamera_CameraCurveGroup; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }

#define HIHOJNFJCGC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x11B6EC60)
#define HIHOJNFJCGC_FAFGAGLDFCM_OFFSET UNITYSDK_OFFSET(0x11B6F3C0)
#define HIHOJNFJCGC_FFFCCAOIDBJ_OFFSET UNITYSDK_OFFSET(0x11B6FC40)
#define HIHOJNFJCGC_JIKFCKACMEO_OFFSET UNITYSDK_OFFSET(0x11B6FA30)
#define HIHOJNFJCGC_KNCJBHLMPCO_OFFSET UNITYSDK_OFFSET(0x11B6F560)
#define HIHOJNFJCGC_LHJLGJNGBBP_OFFSET UNITYSDK_OFFSET(0x11B6F140)
#define HIHOJNFJCGC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x11B6F070)
#define HIHOJNFJCGC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x11B6EBC0)
#define HIHOJNFJCGC__CTOR_OFFSET UNITYSDK_OFFSET(0x11B6EB30)

inline static constexpr unsigned int HIHOJNFJCGC_TypeDefinitionIndex = 95591;

class HIHOJNFJCGC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* DGOIPGOBBOI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHOJNFJCGC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigTimelineCamera*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigTimelineCamera*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::AnimationCurve* LHJLGJNGBBP(::System::String* CNBHKDKNNEM, ::System::String* ILGCCLCKLBP)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_LHJLGJNGBBP_OFFSET))(this, CNBHKDKNNEM, ILGCCLCKLBP);
	}

	::System::Boolean KNCJBHLMPCO(::System::String* CNBHKDKNNEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_KNCJBHLMPCO_OFFSET))(this, CNBHKDKNNEM);
	}

	::MoleMole::ConfigTimelineCamera_CameraCurveGroup* FAFGAGLDFCM(::System::String* CNBHKDKNNEM)
	{
		return ((::MoleMole::ConfigTimelineCamera_CameraCurveGroup*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_FAFGAGLDFCM_OFFSET))(this, CNBHKDKNNEM);
	}

	::System::Void JIKFCKACMEO(::MoleMole::ConfigTimelineCamera* PCKDPPGJEEH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineCamera*))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_JIKFCKACMEO_OFFSET))(this, PCKDPPGJEEH);
	}

	::System::String* FFFCCAOIDBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHOJNFJCGC_FFFCCAOIDBJ_OFFSET))(this);
	}
};

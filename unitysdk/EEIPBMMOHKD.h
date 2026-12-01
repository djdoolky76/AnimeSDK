#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineCamera; }
namespace MoleMole { class ConfigTimelineCamera_CameraCurveGroup; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }

#define EEIPBMMOHKD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17CE13E0)
#define EEIPBMMOHKD_FAFGAGLDFCM_OFFSET UNITYSDK_OFFSET(0x17CE17B0)
#define EEIPBMMOHKD_FFFCCAOIDBJ_OFFSET UNITYSDK_OFFSET(0x17CE0FB0)
#define EEIPBMMOHKD_KNCJBHLMPCO_OFFSET UNITYSDK_OFFSET(0x17CE0D30)
#define EEIPBMMOHKD_LHJLGJNGBBP_OFFSET UNITYSDK_OFFSET(0x17CE1A70)
#define EEIPBMMOHKD_LMCMMAOIFHJ_OFFSET UNITYSDK_OFFSET(0x17CE0CF0)
#define EEIPBMMOHKD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17CE12F0)
#define EEIPBMMOHKD__CTOR_OFFSET UNITYSDK_OFFSET(0x17CE0CE0)

inline static constexpr unsigned int EEIPBMMOHKD_TypeDefinitionIndex = 95057;

class EEIPBMMOHKD : public ::System::Object
{
public:
	static ::MoleMole::ConfigTimelineCamera** StaticGet_HBJOMBHDEDL()
	{
		return (::MoleMole::ConfigTimelineCamera**)Il2CppClass::FromTypeDefinitionIndex(EEIPBMMOHKD_TypeDefinitionIndex)->GetStaticField(0x51B10);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_AMFDDKEGMLM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EEIPBMMOHKD_TypeDefinitionIndex)->GetStaticField(0x51B18);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIPBMMOHKD__CTOR_OFFSET))(this);
	}

	static ::System::Void LMCMMAOIFHJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEIPBMMOHKD_LMCMMAOIFHJ_OFFSET))();
	}

	static ::System::Boolean KNCJBHLMPCO(::System::String* CNBHKDKNNEM)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_KNCJBHLMPCO_OFFSET))(CNBHKDKNNEM);
	}

	static ::System::String* FFFCCAOIDBJ()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + EEIPBMMOHKD_FFFCCAOIDBJ_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigTimelineCamera_CameraCurveGroup* FAFGAGLDFCM(::System::String* CNBHKDKNNEM)
	{
		return ((::MoleMole::ConfigTimelineCamera_CameraCurveGroup*(*)(::System::String*))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_FAFGAGLDFCM_OFFSET))(CNBHKDKNNEM);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::UnityEngine::AnimationCurve* LHJLGJNGBBP(::System::String* CNBHKDKNNEM, ::System::String* ILGCCLCKLBP)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_LHJLGJNGBBP_OFFSET))(CNBHKDKNNEM, ILGCCLCKLBP);
	}
};

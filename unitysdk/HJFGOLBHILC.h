#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class ComputeBuffer; }

#define HJFGOLBHILC_AEOGBPLGKKC_OFFSET UNITYSDK_OFFSET(0x178CA880)
#define HJFGOLBHILC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x178CAA80)
#define HJFGOLBHILC_DJOKBBIJIBE_OFFSET UNITYSDK_OFFSET(0x178CA870)
#define HJFGOLBHILC_FHIKGFLNGAD_OFFSET UNITYSDK_OFFSET(0x178CA600)
#define HJFGOLBHILC_FMPJKNLCILI_OFFSET UNITYSDK_OFFSET(0x178CAA60)
#define HJFGOLBHILC_KGIKECNKAMK_OFFSET UNITYSDK_OFFSET(0x178CA4A0)
#define HJFGOLBHILC_LKMIGOLPPPA_OFFSET UNITYSDK_OFFSET(0x178CA890)
#define HJFGOLBHILC_OKFOGONIFNK_OFFSET UNITYSDK_OFFSET(0x178CA1C0)
#define HJFGOLBHILC_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x178CA410)
#define HJFGOLBHILC_PDOJJNMFEHJ_OFFSET UNITYSDK_OFFSET(0x178CA800)
#define HJFGOLBHILC_PPLAHGFLEDF_OFFSET UNITYSDK_OFFSET(0x178CA1D0)
#define HJFGOLBHILC__CTOR_OFFSET UNITYSDK_OFFSET(0x178CA060)

inline static constexpr unsigned int HJFGOLBHILC_TypeDefinitionIndex = 61770;

class HJFGOLBHILC : public ::System::Object
{
public:
	// static const ::System::Int32 DCJHNLFMHAO = 0x1000; // 0x0
	::UnityEngine::ComputeBuffer* EBKGGGDEHMD; // 0x10
	::System::Collections::Generic::List_1<::System::Single>* MGDGLIHAFGA; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* LEPLJOCBDAO; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* PEIJLOBAFMN; // 0x28
	::System::Int32 _DFIJHCNONME_k__BackingField; // 0x30
	::System::Int32 NEFFKBBCJOJ; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC__CTOR_OFFSET))(this);
	}

	::UnityEngine::ComputeBuffer* OKFOGONIFNK()
	{
		return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC_OKFOGONIFNK_OFFSET))(this);
	}

	::System::Void PPLAHGFLEDF(::DG::Tweening::Ease OCBEIEFGMLE, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single CFAJOFAIPPF, ::System::Single AFKCMPEHHGO, ::System::Single& EFFKPFKHLOO, ::System::Single& NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::PVOID, ::DG::Tweening::Ease, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + HJFGOLBHILC_PPLAHGFLEDF_OFFSET))(this, OCBEIEFGMLE, KGODOGFKCCK, CFAJOFAIPPF, AFKCMPEHHGO, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	::System::Void KGIKECNKAMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC_KGIKECNKAMK_OFFSET))(this);
	}

	static ::System::Int32 FHIKGFLNGAD(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Int32(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + HJFGOLBHILC_FHIKGFLNGAD_OFFSET))(KGODOGFKCCK);
	}

	::UnityEngine::Vector2 PDOJJNMFEHJ(::System::Int32 CIHFDOAEOIJ)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJFGOLBHILC_PDOJJNMFEHJ_OFFSET))(this, CIHFDOAEOIJ);
	}

	::System::Void DJOKBBIJIBE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJFGOLBHILC_DJOKBBIJIBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AEOGBPLGKKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC_AEOGBPLGKKC_OFFSET))(this);
	}

	::System::Int32 LKMIGOLPPPA(::DG::Tweening::Ease OCBEIEFGMLE, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single CFAJOFAIPPF, ::System::Single AFKCMPEHHGO)
	{
		return ((::System::Int32(*)(::PVOID, ::DG::Tweening::Ease, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HJFGOLBHILC_LKMIGOLPPPA_OFFSET))(this, OCBEIEFGMLE, KGODOGFKCCK, CFAJOFAIPPF, AFKCMPEHHGO);
	}

	::System::Int32 FMPJKNLCILI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC_FMPJKNLCILI_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::System::Single ONFHHJELJBN, ::System::Single& EFFKPFKHLOO, ::System::Single& NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + HJFGOLBHILC_OOEFFNHLOAH_OFFSET))(this, ONFHHJELJBN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC_CIMGJNBCKKP_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BGPHEALFGLP;
class DKDEPLEBEDP;
class HHNMCKBIJAE;
class NPMDJLIFFLE;
namespace MoleMole::Config { class ConfigMisc_InteractRotate; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define JIOOCOHNKLP_AGNFIIKFPAP_OFFSET UNITYSDK_OFFSET(0x19EDF1A0)
#define JIOOCOHNKLP_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x19EDFE80)
#define JIOOCOHNKLP_BAKGDHNKONG_OFFSET UNITYSDK_OFFSET(0x19EDFEF0)
#define JIOOCOHNKLP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x19EDE380)
#define JIOOCOHNKLP_EDKNDFGJIPA_OFFSET UNITYSDK_OFFSET(0x19EDF450)
#define JIOOCOHNKLP_EFHGBIHGEND_OFFSET UNITYSDK_OFFSET(0x19EDEFB0)
#define JIOOCOHNKLP_FCFNBFMDBII_OFFSET UNITYSDK_OFFSET(0x19EDEC80)
#define JIOOCOHNKLP_FFCKLMKPOCH_OFFSET UNITYSDK_OFFSET(0x19EDEA20)
#define JIOOCOHNKLP_GFFOALIHFMJ_OFFSET UNITYSDK_OFFSET(0x19EE0700)
#define JIOOCOHNKLP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x19EDFDF0)
#define JIOOCOHNKLP_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x19EE0670)
#define JIOOCOHNKLP_ONGEALFGLFI_OFFSET UNITYSDK_OFFSET(0x19EDFFB0)
#define JIOOCOHNKLP_UPDATE_OFFSET UNITYSDK_OFFSET(0x19EDE750)
#define JIOOCOHNKLP__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDE9D0)

inline static constexpr unsigned int JIOOCOHNKLP_TypeDefinitionIndex = 85193;

class JIOOCOHNKLP : public ::NDJOJFEBDBM
{
public:
	// static const ::System::Single GNKJIIBMNFI; // 0x0
	::Nap::NapECS::EcsFilter* BKEAPJNBNHL; // 0x20
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOOCOHNKLP__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_UPDATE_OFFSET))(this);
	}

	static ::System::Single FFCKLMKPOCH(::BGPHEALFGLP* CEJACBGGNPM, ::MoleMole::Config::ConfigMisc_InteractRotate* FCHGCOHPANN, ::System::Single CBKBJAPGOFP, ::System::Single EODLKHMNCLM, ::System::String* NMGGLKDPJFC)
	{
		return ((::System::Single(*)(::BGPHEALFGLP*, ::MoleMole::Config::ConfigMisc_InteractRotate*, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_FFCKLMKPOCH_OFFSET))(CEJACBGGNPM, FCHGCOHPANN, CBKBJAPGOFP, EODLKHMNCLM, NMGGLKDPJFC);
	}

	static ::System::Void FCFNBFMDBII(::BGPHEALFGLP* CEJACBGGNPM, ::DKDEPLEBEDP* MJBGFEIAHBP, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::String* FMGEGEKBNFI, ::System::Single IIJILLBLPPG)
	{
		return ((::System::Void(*)(::BGPHEALFGLP*, ::DKDEPLEBEDP*, ::UnityEngine::AnimationCurve*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_FCFNBFMDBII_OFFSET))(CEJACBGGNPM, MJBGFEIAHBP, KGODOGFKCCK, FMGEGEKBNFI, IIJILLBLPPG);
	}

	static ::System::Single EFHGBIHGEND(::BGPHEALFGLP* CEJACBGGNPM, ::System::Single BLIOFCMGPJK, ::System::Boolean& MDGOHFHOOIL)
	{
		return ((::System::Single(*)(::BGPHEALFGLP*, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_EFHGBIHGEND_OFFSET))(CEJACBGGNPM, BLIOFCMGPJK, MDGOHFHOOIL);
	}

	static ::System::Void AGNFIIKFPAP(::BGPHEALFGLP* CEJACBGGNPM)
	{
		return ((::System::Void(*)(::BGPHEALFGLP*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_AGNFIIKFPAP_OFFSET))(CEJACBGGNPM);
	}

	static ::System::Void EDKNDFGJIPA(::NPMDJLIFFLE* OFBIHBJCLGD, ::DKDEPLEBEDP* MJBGFEIAHBP, ::BGPHEALFGLP* CEJACBGGNPM, ::HHNMCKBIJAE* FJPKKNPLODG)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::DKDEPLEBEDP*, ::BGPHEALFGLP*, ::HHNMCKBIJAE*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_EDKNDFGJIPA_OFFSET))(OFBIHBJCLGD, MJBGFEIAHBP, CEJACBGGNPM, FJPKKNPLODG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void BAKGDHNKONG(::BGPHEALFGLP* CEJACBGGNPM, ::UnityEngine::Vector3 PJDMJBNKBEF, ::System::Single FEFLDILBLMD, ::System::Action* FBOBPCBMJCP, ::System::String* NMGGLKDPJFC)
	{
		return ((::System::Void(*)(::BGPHEALFGLP*, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::String*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_BAKGDHNKONG_OFFSET))(CEJACBGGNPM, PJDMJBNKBEF, FEFLDILBLMD, FBOBPCBMJCP, NMGGLKDPJFC);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigMisc_InteractRotate* GFFOALIHFMJ(::System::Single IIJILLBLPPG, ::System::Single EODLKHMNCLM)
	{
		return ((::MoleMole::Config::ConfigMisc_InteractRotate*(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_GFFOALIHFMJ_OFFSET))(IIJILLBLPPG, EODLKHMNCLM);
	}

	static ::System::Void ONGEALFGLFI(::BGPHEALFGLP* CEJACBGGNPM, ::UnityEngine::Vector3 PJDMJBNKBEF, ::System::Single JHGDABBDHCO, ::System::Single DJFGHENEPGI, ::System::Action* FBOBPCBMJCP, ::System::String* NMGGLKDPJFC, ::System::Int32 PDOHGGKPLOL, ::System::Action_1<::System::Boolean>* KCHKGNGMBNJ)
	{
		return ((::System::Void(*)(::BGPHEALFGLP*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Action*, ::System::String*, ::System::Int32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_ONGEALFGLFI_OFFSET))(CEJACBGGNPM, PJDMJBNKBEF, JHGDABBDHCO, DJFGHENEPGI, FBOBPCBMJCP, NMGGLKDPJFC, PDOHGGKPLOL, KCHKGNGMBNJ);
	}
};

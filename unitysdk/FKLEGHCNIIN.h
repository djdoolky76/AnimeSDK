#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/FKPMGCDGOKI.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole { class FloorSubsystem; }
namespace MoleMole { class HumanCannonSubsystem; }
namespace MoleMole::Config { class HumanCannonballCameraConfig; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define FKLEGHCNIIN_ANENEFKNFAC_OFFSET UNITYSDK_OFFSET(0x1672F3B0)
#define FKLEGHCNIIN_DADCCONEGNK_OFFSET UNITYSDK_OFFSET(0x16730500)
#define FKLEGHCNIIN_DHJDAFAJIJH_OFFSET UNITYSDK_OFFSET(0x1672F5C0)
#define FKLEGHCNIIN_FCJIDHANFHF_OFFSET UNITYSDK_OFFSET(0x1672FF60)
#define FKLEGHCNIIN_GLKFBBLMACO_OFFSET UNITYSDK_OFFSET(0x1672FC50)
#define FKLEGHCNIIN_GNMFMDOGGGE_OFFSET UNITYSDK_OFFSET(0x1672F1F0)
#define FKLEGHCNIIN_IJKLPCADJON_OFFSET UNITYSDK_OFFSET(0x1672E4F0)
#define FKLEGHCNIIN_IKEEEOEMPHP_OFFSET UNITYSDK_OFFSET(0x1672E710)
#define FKLEGHCNIIN_IPNIGHLIPGF_OFFSET UNITYSDK_OFFSET(0x16730440)
#define FKLEGHCNIIN_LEIBFMILHDD_OFFSET UNITYSDK_OFFSET(0x1672E840)
#define FKLEGHCNIIN_LGJPEDAJFGN_OFFSET UNITYSDK_OFFSET(0x1672E5D0)
#define FKLEGHCNIIN_MDEMNMMELNH_OFFSET UNITYSDK_OFFSET(0x16730070)
#define FKLEGHCNIIN_NCDDLFPKDOJ_OFFSET UNITYSDK_OFFSET(0x1672E3D0)
#define FKLEGHCNIIN_NGAMMNPIMOG_OFFSET UNITYSDK_OFFSET(0x1672E630)
#define FKLEGHCNIIN_NMAAIAGNAGD_OFFSET UNITYSDK_OFFSET(0x1672F2B0)
#define FKLEGHCNIIN_OMLKOPDOGJK_OFFSET UNITYSDK_OFFSET(0x1672EA60)
#define FKLEGHCNIIN_PMNFAENHNGF_OFFSET UNITYSDK_OFFSET(0x1672F810)
#define FKLEGHCNIIN_POCCHJDNBAJ_OFFSET UNITYSDK_OFFSET(0x1672F9C0)
#define FKLEGHCNIIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1672E350)

inline static constexpr unsigned int FKLEGHCNIIN_TypeDefinitionIndex = 55860;

class FKLEGHCNIIN : public ::System::Object
{
public:
	static ::System::String** StaticGet_MBBPBEOEAFN()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FKLEGHCNIIN_TypeDefinitionIndex)->GetStaticField(0x3DB80);
	}
	static ::System::String** StaticGet_HBMDIOJKJHE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FKLEGHCNIIN_TypeDefinitionIndex)->GetStaticField(0x3DB88);
	}
	static ::System::String** StaticGet_CLOLMCKIDAA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FKLEGHCNIIN_TypeDefinitionIndex)->GetStaticField(0x3DB90);
	}
	static ::System::String** StaticGet_FAHLJOBHBKP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FKLEGHCNIIN_TypeDefinitionIndex)->GetStaticField(0x3DB98);
	}
	static ::System::String** StaticGet_OBLHBLJBMHP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FKLEGHCNIIN_TypeDefinitionIndex)->GetStaticField(0x3DBA0);
	}
	// static const ::System::Single EJIFHHKGFOA; // 0x0
	// static const ::System::Single NCDFDFOMLFM; // 0x0
	// static const ::System::String* BAIGFLDNKGF; // 0x0
	// static const ::System::Int32 EAPGCNNLOFF = 0x40; // 0x0
	// static const ::System::Single CKHNBLDGCGM; // 0x0
	// static const ::System::Single BCHOEGGHNGJ; // 0x0
	// static const ::System::String* JMLHBALNPGC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKLEGHCNIIN__CCTOR_OFFSET))();
	}

	static ::UnityEngine::AnimationCurve* NCDDLFPKDOJ(::System::String* CBBAKBIHINL, ::System::String* MIIIHDFEIJJ)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_NCDDLFPKDOJ_OFFSET))(CBBAKBIHINL, MIIIHDFEIJJ);
	}

	static ::System::Boolean LGJPEDAJFGN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_LGJPEDAJFGN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean NGAMMNPIMOG(::System::Single OBGNHPKGLKP)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_NGAMMNPIMOG_OFFSET))(OBGNHPKGLKP);
	}

	static ::System::Boolean IKEEEOEMPHP(::MoleMole::EntityHandle JPFJANPFHMI, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_IKEEEOEMPHP_OFFSET))(JPFJANPFHMI, FAMHCMKDHNF);
	}

	static ::System::Boolean OMLKOPDOGJK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FKLEGHCNIIN_OMLKOPDOGJK_OFFSET))();
	}

	static ::System::Boolean PMNFAENHNGF(::MoleMole::EntityHandle JPFJANPFHMI, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 HJNENNOKABF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_PMNFAENHNGF_OFFSET))(JPFJANPFHMI, FAMHCMKDHNF, HJNENNOKABF);
	}

	static ::System::Void POCCHJDNBAJ(::NPMDJLIFFLE* HFPALBLPPOO, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_POCCHJDNBAJ_OFFSET))(HFPALBLPPOO, NNHAAHELAIG);
	}

	static ::System::Boolean IJKLPCADJON(::System::String* GJAIDBBKNBF, ::UnityEngine::AnimationCurve*& KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::System::String*, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_IJKLPCADJON_OFFSET))(GJAIDBBKNBF, KGODOGFKCCK);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid DHJDAFAJIJH(::MoleMole::HumanCannonSubsystem* PHAGCEEKFIO, ::MoleMole::EntityHandle JPFJANPFHMI, ::Foundation::ViewObject::ViewObjectHandle CBNJOAMDKPI, ::FKPMGCDGOKI KDGLIEKCDJB, ::MoleMole::FloorSubsystem* GMBPOKKFDOD, ::System::Object* LFPCNCODJJO, ::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::System::Single PLIGLCKPJOB, ::UnityEngine::AnimationCurve* BEPOMLLDGBB, ::MoleMole::Config::HumanCannonballCameraConfig* KGKPEAFMJNE)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::MoleMole::HumanCannonSubsystem*, ::MoleMole::EntityHandle, ::Foundation::ViewObject::ViewObjectHandle, ::FKPMGCDGOKI, ::MoleMole::FloorSubsystem*, ::System::Object*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Single, ::UnityEngine::AnimationCurve*, ::MoleMole::Config::HumanCannonballCameraConfig*))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_DHJDAFAJIJH_OFFSET))(PHAGCEEKFIO, JPFJANPFHMI, CBNJOAMDKPI, KDGLIEKCDJB, GMBPOKKFDOD, LFPCNCODJJO, NHMCDKOOAEJ, PLIGLCKPJOB, BEPOMLLDGBB, KGKPEAFMJNE);
	}

	static ::System::Boolean GLKFBBLMACO(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_GLKFBBLMACO_OFFSET))(KGODOGFKCCK);
	}

	static ::System::Single NMAAIAGNAGD(::System::Single HBPECKPGJLE, ::System::Single FCMLNBOOGMI)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_NMAAIAGNAGD_OFFSET))(HBPECKPGJLE, FCMLNBOOGMI);
	}

	static ::System::Void FCJIDHANFHF(::MoleMole::EntityHandle JPFJANPFHMI)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_FCJIDHANFHF_OFFSET))(JPFJANPFHMI);
	}

	static ::MoleMole::Config::HumanCannonballCameraConfig* GNMFMDOGGGE(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::HumanCannonballCameraConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_GNMFMDOGGGE_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Boolean MDEMNMMELNH(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 HJNENNOKABF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_MDEMNMMELNH_OFFSET))(FAMHCMKDHNF, HJNENNOKABF);
	}

	static ::System::Single IPNIGHLIPGF(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single LNACKEELBPK)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_IPNIGHLIPGF_OFFSET))(KGODOGFKCCK, LNACKEELBPK);
	}

	static ::System::Boolean DADCCONEGNK(::MoleMole::EntityHandle JPFJANPFHMI)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_DADCCONEGNK_OFFSET))(JPFJANPFHMI);
	}

	static ::System::Boolean LEIBFMILHDD(::MoleMole::EntityHandle JPFJANPFHMI, ::NPMDJLIFFLE*& CHPMAIAENDL)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::NPMDJLIFFLE*&))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_LEIBFMILHDD_OFFSET))(JPFJANPFHMI, CHPMAIAENDL);
	}

	static ::System::Boolean ANENEFKNFAC(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ)
	{
		return ((::System::Boolean(*)(::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_ANENEFKNFAC_OFFSET))(NHMCDKOOAEJ);
	}
};

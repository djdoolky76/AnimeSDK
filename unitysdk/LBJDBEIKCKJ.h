#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class AnimatorRandomIntConfig; }
namespace MoleMole { class UIAvatarCameraAnimationSetting; }
namespace MoleMole { class UIAvatarCameraSetting; }
namespace MoleMole { class UICameraAnimator; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define LBJDBEIKCKJ_EBCMFECNLLC_OFFSET UNITYSDK_OFFSET(0x10BD3C90)
#define LBJDBEIKCKJ_EBHBILEMOCM_OFFSET UNITYSDK_OFFSET(0x10BD5860)
#define LBJDBEIKCKJ_FPLDJLLHOPG_OFFSET UNITYSDK_OFFSET(0x10BD57C0)
#define LBJDBEIKCKJ_HKKHODKGNKO_OFFSET UNITYSDK_OFFSET(0x10BD58D0)
#define LBJDBEIKCKJ_IDAKFIALBBK_OFFSET UNITYSDK_OFFSET(0x10BD3A60)
#define LBJDBEIKCKJ_IDIGOAJFPJP_OFFSET UNITYSDK_OFFSET(0x10BD4F50)
#define LBJDBEIKCKJ_IFKGMEPLGKH_OFFSET UNITYSDK_OFFSET(0x10BD3B50)
#define LBJDBEIKCKJ_INOFMBJIAOP_OFFSET UNITYSDK_OFFSET(0x10BD63E0)
#define LBJDBEIKCKJ_JMPHGMMINAO_OFFSET UNITYSDK_OFFSET(0x10BD4BE0)
#define LBJDBEIKCKJ_KBHMBAHABCP_OFFSET UNITYSDK_OFFSET(0x10BD6310)
#define LBJDBEIKCKJ_MDMHPJPICBC_OFFSET UNITYSDK_OFFSET(0x10BD48C0)
#define LBJDBEIKCKJ_MOIMNGOPIJO_OFFSET UNITYSDK_OFFSET(0x10BD3F70)
#define LBJDBEIKCKJ_NBAENHJNKDF_OFFSET UNITYSDK_OFFSET(0x10BD3480)
#define LBJDBEIKCKJ_NBNCJHPGIJL_OFFSET UNITYSDK_OFFSET(0x10BD4540)
#define LBJDBEIKCKJ_OPIGABOMHGN_OFFSET UNITYSDK_OFFSET(0x10BD5530)
#define LBJDBEIKCKJ_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x10BD4330)
#define LBJDBEIKCKJ_PPFAAFDOEHD_OFFSET UNITYSDK_OFFSET(0x10BD35F0)
#define LBJDBEIKCKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10BD3410)

inline static constexpr unsigned int LBJDBEIKCKJ_TypeDefinitionIndex = 81644;

class LBJDBEIKCKJ : public ::System::Object
{
public:
	::MoleMole::UIAvatarCameraAnimationSetting* BKDBANBCGFF; // 0x10
	::MoleMole::UIAvatarCameraSetting* NBLEEGGMPHK; // 0x18
	::UnityEngine::Camera* DGAACDMGHKA; // 0x20
	::MoleMole::AnimatorRandomIntConfig* BMJNMNHFHIM; // 0x28
	::MoleMole::UICameraAnimator* LKBDOICFCLH; // 0x30
	::UnityEngine::Transform* HOPPOEFJEFN; // 0x38
	::UnityEngine::Transform* ABKEKNPECEP; // 0x40
	::System::Boolean KHIHGHAEOMK; // 0x48
	::System::Boolean OBJPPABBGJE; // 0x49
	::System::Boolean FJAKNAKPDKA; // 0x4A
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 DGKLOFIDLLA; // 0x4C
	::UnityEngine::Vector3 GBPEDOCCNHH; // 0x58
	::UnityEngine::Vector3 EMJMFFKNJAD; // 0x64
	::UnityEngine::Quaternion BIKDBHMPFKI; // 0x70
	::System::Int32 JJPPFGCAENC; // 0x80
	::UnityEngine::Vector3 BDOGOEKIALP; // 0x84
	::System::Single FFBAAIGNDBN; // 0x90
	::System::Single KOJPMBCDADH; // 0x94
	::UnityEngine::Vector3 NDGOGHCPMOF; // 0x98
	::UnityEngine::Quaternion DKKABNFABFI; // 0xA4
	::System::Single OIKLCEKJBLA; // 0xB4

	::System::Void _ctor(::UnityEngine::Camera* LPCGOFLANME, ::UnityEngine::Transform* ANNPIPHHDBJ, ::UnityEngine::Transform* CCFEEFBIKDB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ__CTOR_OFFSET))(this, LPCGOFLANME, ANNPIPHHDBJ, CCFEEFBIKDB);
	}

	::System::Void NBAENHJNKDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_NBAENHJNKDF_OFFSET))(this);
	}

	::System::Void IDAKFIALBBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_IDAKFIALBBK_OFFSET))(this);
	}

	::System::Void IFKGMEPLGKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_IFKGMEPLGKH_OFFSET))(this);
	}

	::System::Void EBCMFECNLLC(::UnityEngine::AnimationCurve* AJFCPPOANOB, ::System::Single NBEGCDAHBFN, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_EBCMFECNLLC_OFFSET))(this, AJFCPPOANOB, NBEGCDAHBFN, HNADDAHLIFJ);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::UnityEngine::Quaternion JMPHGMMINAO()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_JMPHGMMINAO_OFFSET))(this);
	}

	::System::Void IDIGOAJFPJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_IDIGOAJFPJP_OFFSET))(this);
	}

	::System::Boolean PPFAAFDOEHD(::UnityEngine::Vector3 MLMDLKCMDOC, ::UnityEngine::Vector3 AOPNFJMADKC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_PPFAAFDOEHD_OFFSET))(this, MLMDLKCMDOC, AOPNFJMADKC);
	}

	::System::Void OPIGABOMHGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_OPIGABOMHGN_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPLDJLLHOPG()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_FPLDJLLHOPG_OFFSET))(this);
	}

	::System::Void EBHBILEMOCM(::System::Single HJLNHFFFOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_EBHBILEMOCM_OFFSET))(this, HJLNHFFFOHM);
	}

	::System::Void HKKHODKGNKO(::UnityEngine::Vector3 LHCBBLIBCLL, ::MoleMole::UIAvatarCameraSetting* IAJLJIDIHII, ::MoleMole::UIAvatarCameraAnimationSetting* PDNCLGOHKPH, ::MoleMole::AnimatorRandomIntConfig* FGOJNNINFMF, ::System::Int32 INLPJIDGCNA, ::UnityEngine::Vector3 DDGDCCKEJJE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::UIAvatarCameraSetting*, ::MoleMole::UIAvatarCameraAnimationSetting*, ::MoleMole::AnimatorRandomIntConfig*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_HKKHODKGNKO_OFFSET))(this, LHCBBLIBCLL, IAJLJIDIHII, PDNCLGOHKPH, FGOJNNINFMF, INLPJIDGCNA, DDGDCCKEJJE);
	}

	::System::Void NBNCJHPGIJL(::System::Single NBEGCDAHBFN, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_NBNCJHPGIJL_OFFSET))(this, NBEGCDAHBFN, HNADDAHLIFJ);
	}

	::System::Void KBHMBAHABCP(::System::Boolean KMJOFAKPDLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_KBHMBAHABCP_OFFSET))(this, KMJOFAKPDLD);
	}

	::UnityEngine::Quaternion MOIMNGOPIJO(::UnityEngine::Quaternion KNIJMGMHKNA, ::UnityEngine::Quaternion GPMPDIGCOMM, ::System::Single FMFNCMCILOL, ::UnityEngine::Vector3 DFAGPDKEHCL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_MOIMNGOPIJO_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, FMFNCMCILOL, DFAGPDKEHCL);
	}

	::System::Void MDMHPJPICBC(::System::Single NBEGCDAHBFN, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_MDMHPJPICBC_OFFSET))(this, NBEGCDAHBFN, HNADDAHLIFJ);
	}

	::System::Void INOFMBJIAOP(::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LBJDBEIKCKJ_INOFMBJIAOP_OFFSET))(this, AKGLNEIJBMM);
	}
};

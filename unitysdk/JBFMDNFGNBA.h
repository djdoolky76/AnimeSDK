#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
#include "unitysdk/MoleMole/AnimStatic_TagGroup.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class CameraModelSphereData; }
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraAvatarPrepareData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Config { class PipelineCameraAvatarConfigData; }
namespace System { class String; }
namespace UnityEngine { class Camera; }

#define JBFMDNFGNBA_AACJBBDLALP_OFFSET UNITYSDK_OFFSET(0x1A16A090)
#define JBFMDNFGNBA_BBOILPAGOHK_OFFSET UNITYSDK_OFFSET(0x1A16C400)
#define JBFMDNFGNBA_BDMCMHOALOA_OFFSET UNITYSDK_OFFSET(0x1A16AA90)
#define JBFMDNFGNBA_EPJKHLFPBCL_OFFSET UNITYSDK_OFFSET(0x1A16B330)
#define JBFMDNFGNBA_HJLDIBNDIJC_1_OFFSET UNITYSDK_OFFSET(0x1A16AD00)
#define JBFMDNFGNBA_HJLDIBNDIJC_OFFSET UNITYSDK_OFFSET(0x1A16A760)
#define JBFMDNFGNBA_IBLONNJANEI_OFFSET UNITYSDK_OFFSET(0x1A16C5C0)
#define JBFMDNFGNBA_IJOEDEOPNLM_OFFSET UNITYSDK_OFFSET(0x1A16C270)
#define JBFMDNFGNBA_INJCLCPHGBN_OFFSET UNITYSDK_OFFSET(0x1A169F00)
#define JBFMDNFGNBA_KMFLLHLFLKD_OFFSET UNITYSDK_OFFSET(0x1A16B930)
#define JBFMDNFGNBA_LIDLNHLCOHM_OFFSET UNITYSDK_OFFSET(0x1A16C840)
#define JBFMDNFGNBA_NICEPIIPMBP_OFFSET UNITYSDK_OFFSET(0x1A16B1C0)
#define JBFMDNFGNBA_ONKCCCLDKAO_1_OFFSET UNITYSDK_OFFSET(0x1A16BC80)
#define JBFMDNFGNBA_ONKCCCLDKAO_OFFSET UNITYSDK_OFFSET(0x1A16A190)
#define JBFMDNFGNBA_PCJLFCIEBBA_OFFSET UNITYSDK_OFFSET(0x1A16B120)
#define JBFMDNFGNBA_PKLLHMJFGKJ_OFFSET UNITYSDK_OFFSET(0x1A16B430)
#define JBFMDNFGNBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A169EF0)

inline static constexpr unsigned int JBFMDNFGNBA_TypeDefinitionIndex = 84523;

class JBFMDNFGNBA : public ::System::Object
{
public:
	// static const ::System::String* HFCPJJOGFEG; // 0x0
	// static const ::System::String* ILKBMFEDLIJ; // 0x0
	// static const ::System::String* CAGBAGNABGA; // 0x0
	// static const ::System::String* IGPLFDBEADC; // 0x0
	// static const ::System::String* DBNCFFAAHKK; // 0x0
	// static const ::System::Single IEABKPCOBAH; // 0x0
	// static const ::System::Single CANBNKPEIFF; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFMDNFGNBA__CTOR_OFFSET))(this);
	}

	::System::Single INJCLCPHGBN(::System::Single KBIEBJCNIIN, ::System::Single EPPENKENJPI, ::System::Single LCIECPDMLKA, ::System::Single PHKHKAABPKD, ::System::Single OGPLMENINGE, ::System::Single PKEAFFJCNPC, ::System::Single& MKECDBGELON)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_INJCLCPHGBN_OFFSET))(this, KBIEBJCNIIN, EPPENKENJPI, LCIECPDMLKA, PHKHKAABPKD, OGPLMENINGE, PKEAFFJCNPC, MKECDBGELON);
	}

	static ::UnityEngine::Vector3 AACJBBDLALP(::UnityEngine::Vector3 FHNDPEJEPGH)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_AACJBBDLALP_OFFSET))(FHNDPEJEPGH);
	}

	static ::System::Boolean ONKCCCLDKAO(::System::Single EHILKOCKJOL, ::System::Single BPJJIHBBAIJ, ::System::Single IJIFFMIGOEJ, ::System::Single IFBOPLJLICG, ::System::Int32 BHCLJOJLOGO, ::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 DMADCCIHAHC, ::UnityEngine::Vector3 EAOHECLJPAB)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_ONKCCCLDKAO_OFFSET))(EHILKOCKJOL, BPJJIHBBAIJ, IJIFFMIGOEJ, IFBOPLJLICG, BHCLJOJLOGO, HGPMHHLBDIO, DMADCCIHAHC, EAOHECLJPAB);
	}

	static ::System::Boolean HJLDIBNDIJC(::UnityEngine::Vector3 OAGJBFKMCOP, ::System::Single LHKOIAPJJFJ, ::System::Single FKILEPPNPHA, ::System::Int32 BHCLJOJLOGO, ::Il2CppArray<::UnityEngine::Vector3>* HAHOFCGBGKC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_HJLDIBNDIJC_OFFSET))(OAGJBFKMCOP, LHKOIAPJJFJ, FKILEPPNPHA, BHCLJOJLOGO, HAHOFCGBGKC);
	}

	static ::System::Single BDMCMHOALOA(::MoleMole::Cameras::CameraAvatarPrepareData* LNHBBBJHJAP, ::MoleMole::Config::InlevelCameraState KOBJPNJNKAA)
	{
		return ((::System::Single(*)(::MoleMole::Cameras::CameraAvatarPrepareData*, ::MoleMole::Config::InlevelCameraState))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_BDMCMHOALOA_OFFSET))(LNHBBBJHJAP, KOBJPNJNKAA);
	}

	static ::System::Boolean HJLDIBNDIJC_1(::UnityEngine::Vector3 OAGJBFKMCOP, ::System::Single LHKOIAPJJFJ, ::System::Single FKILEPPNPHA, ::System::Int32 BHCLJOJLOGO, ::System::Single& JMKDFHAFBBB, ::Il2CppArray<::UnityEngine::Vector3>* HAHOFCGBGKC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, ::System::Single&, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_HJLDIBNDIJC_1_OFFSET))(OAGJBFKMCOP, LHKOIAPJJFJ, FKILEPPNPHA, BHCLJOJLOGO, JMKDFHAFBBB, HAHOFCGBGKC);
	}

	static ::UnityEngine::Vector2 PCJLFCIEBBA(::System::Single EHILKOCKJOL, ::System::Single BPJJIHBBAIJ, ::System::Single IJIFFMIGOEJ)
	{
		return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_PCJLFCIEBBA_OFFSET))(EHILKOCKJOL, BPJJIHBBAIJ, IJIFFMIGOEJ);
	}

	static ::MoleMole::CameraModelSphereData* NICEPIIPMBP(::MoleMole::Config::PipelineCameraAvatarConfigData* EIGJLKMLGNN, ::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL, ::System::String* LMJOFLCJLCE)
	{
		return ((::MoleMole::CameraModelSphereData*(*)(::MoleMole::Config::PipelineCameraAvatarConfigData*, ::MoleMole::CameraModuleAvatarDataConfigExt*, ::System::String*))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_NICEPIIPMBP_OFFSET))(EIGJLKMLGNN, HBJOMBHDEDL, LMJOFLCJLCE);
	}

	static ::System::Boolean EPJKHLFPBCL(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::MoleMole::AnimStatic_TagGroup GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::MoleMole::Cameras::CameraDataAccessor*, ::MoleMole::AnimStatic_TagGroup))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_EPJKHLFPBCL_OFFSET))(PHHDCIKMJBO, GDNBCIDDGGF);
	}

	static ::UnityEngine::Vector3 PKLLHMJFGKJ(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::System::Single FMFNCMCILOL)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_PKLLHMJFGKJ_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FMFNCMCILOL);
	}

	static ::System::Single KMFLLHLFLKD(::UnityEngine::RaycastHit& LMCMGAHMHBK, ::UnityEngine::Vector3 COGKKNJDFLE, ::System::Single LHKOIAPJJFJ)
	{
		return ((::System::Single(*)(::UnityEngine::RaycastHit&, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_KMFLLHLFLKD_OFFSET))(LMCMGAHMHBK, COGKKNJDFLE, LHKOIAPJJFJ);
	}

	static ::System::Boolean ONKCCCLDKAO_1(::System::Single EHILKOCKJOL, ::System::Single BPJJIHBBAIJ, ::System::Single IJIFFMIGOEJ, ::System::Single IFBOPLJLICG, ::System::Int32 BHCLJOJLOGO, ::System::Single& JMKDFHAFBBB, ::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 DMADCCIHAHC, ::UnityEngine::Vector3 EAOHECLJPAB)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Single&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_ONKCCCLDKAO_1_OFFSET))(EHILKOCKJOL, BPJJIHBBAIJ, IJIFFMIGOEJ, IFBOPLJLICG, BHCLJOJLOGO, JMKDFHAFBBB, HGPMHHLBDIO, DMADCCIHAHC, EAOHECLJPAB);
	}

	static ::UnityEngine::Vector3 IJOEDEOPNLM(::UnityEngine::Quaternion DOHEODACKML)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_IJOEDEOPNLM_OFFSET))(DOHEODACKML);
	}

	static ::System::Boolean BBOILPAGOHK(::UnityEngine::Camera* LPCGOFLANME, ::System::Single IFBOPLJLICG, ::System::Int32 BHCLJOJLOGO, ::UnityEngine::Vector3 HGPMHHLBDIO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Camera*, ::System::Single, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_BBOILPAGOHK_OFFSET))(LPCGOFLANME, IFBOPLJLICG, BHCLJOJLOGO, HGPMHHLBDIO);
	}

	::UnityEngine::Vector3 IBLONNJANEI(::System::Single KBIEBJCNIIN, ::UnityEngine::Vector3 EPPENKENJPI, ::UnityEngine::Vector3 LCIECPDMLKA, ::System::Single PHKHKAABPKD, ::System::Single OGPLMENINGE, ::System::Single PKEAFFJCNPC, ::UnityEngine::Vector3& MKECDBGELON)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_IBLONNJANEI_OFFSET))(this, KBIEBJCNIIN, EPPENKENJPI, LCIECPDMLKA, PHKHKAABPKD, OGPLMENINGE, PKEAFFJCNPC, MKECDBGELON);
	}

	static ::UnityEngine::Vector3 LIDLNHLCOHM(::UnityEngine::Vector3 CCAJJIINKDJ)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JBFMDNFGNBA_LIDLNHLCOHM_OFFSET))(CCAJJIINKDJ);
	}
};

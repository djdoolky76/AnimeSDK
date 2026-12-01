#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA_FBEMEDHGOFH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define IGCICMKEDJA_BFLBFNBMPGD_OFFSET UNITYSDK_OFFSET(0x156013F0)
#define IGCICMKEDJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15600BD0)
#define IGCICMKEDJA_DJAKNDKOLCB_OFFSET UNITYSDK_OFFSET(0x15600EE0)
#define IGCICMKEDJA_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x15600E20)
#define IGCICMKEDJA_EPDHHDOFDBM_OFFSET UNITYSDK_OFFSET(0x15600C10)
#define IGCICMKEDJA_FPJKNKMCANI_OFFSET UNITYSDK_OFFSET(0x15600D30)
#define IGCICMKEDJA_IAMMMMAPMJK_OFFSET UNITYSDK_OFFSET(0x15601AE0)
#define IGCICMKEDJA_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x15600B80)
#define IGCICMKEDJA__CTOR_OFFSET UNITYSDK_OFFSET(0x15600B70)

inline static constexpr unsigned int IGCICMKEDJA_TypeDefinitionIndex = 46681;

class IGCICMKEDJA : public ::System::Object
{
public:
	// static const ::System::Single NNLPIPKDDMF; // 0x0
	::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO; // 0x10

	::System::Void _ctor(::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + IGCICMKEDJA__CTOR_OFFSET))(this, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + IGCICMKEDJA_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCICMKEDJA_DISPOSE_OFFSET))(this);
	}

	static ::System::Void EPDHHDOFDBM(::UnityEngine::Collider* ECPAKIFJBGP, ::System::Boolean BFCDAECJBOP)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::System::Boolean))((::PBYTE)hIl2Cpp + IGCICMKEDJA_EPDHHDOFDBM_OFFSET))(ECPAKIFJBGP, BFCDAECJBOP);
	}

	static ::System::Boolean FPJKNKMCANI(::UnityEngine::GameObject* DDMFEHKKGJK, ::Il2CppArray<::System::String*>* JEKHMAPIMEM)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + IGCICMKEDJA_FPJKNKMCANI_OFFSET))(DDMFEHKKGJK, JEKHMAPIMEM);
	}

	::MoleMole::CameraModuleAvatarDataConfigExt* DLBDKJIEIIM()
	{
		return ((::MoleMole::CameraModuleAvatarDataConfigExt*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCICMKEDJA_DLBDKJIEIIM_OFFSET))(this);
	}

	static ::IGCICMKEDJA_FBEMEDHGOFH DJAKNDKOLCB(::UnityEngine::Collider* ECPAKIFJBGP, ::System::String* NOEOIMBHIPF, ::Il2CppArray<::System::String*>* DAGNLPJEDEL, ::Il2CppArray<::System::String*>* OHNMBBJOLJG, ::System::Int32 PBCEMFEMLEC, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>* JBINIDJOLCE)
	{
		return ((::IGCICMKEDJA_FBEMEDHGOFH(*)(::UnityEngine::Collider*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + IGCICMKEDJA_DJAKNDKOLCB_OFFSET))(ECPAKIFJBGP, NOEOIMBHIPF, DAGNLPJEDEL, OHNMBBJOLJG, PBCEMFEMLEC, JBINIDJOLCE);
	}

	static ::IGCICMKEDJA_FBEMEDHGOFH BFLBFNBMPGD(::UnityEngine::RaycastHit& HGBIMOMLDMH, ::System::Int32 NOEOIMBHIPF, ::Il2CppArray<::System::Int32>* DAGNLPJEDEL, ::Il2CppArray<::System::Int32>* OHNMBBJOLJG, ::System::Int32 NLCOECJKHHP, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>* JBINIDJOLCE)
	{
		return ((::IGCICMKEDJA_FBEMEDHGOFH(*)(::UnityEngine::RaycastHit&, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + IGCICMKEDJA_BFLBFNBMPGD_OFFSET))(HGBIMOMLDMH, NOEOIMBHIPF, DAGNLPJEDEL, OHNMBBJOLJG, NLCOECJKHHP, JBINIDJOLCE);
	}

	static ::System::Boolean IAMMMMAPMJK(::System::Int32 GDNBCIDDGGF, ::Il2CppArray<::System::Int32>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + IGCICMKEDJA_IAMMMMAPMJK_OFFSET))(GDNBCIDDGGF, JIABBLMPECO);
	}
};

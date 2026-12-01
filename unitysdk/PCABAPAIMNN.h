#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA_FBEMEDHGOFH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PCABAPAIMNN_GPNGOCACKGM;
class PCABAPAIMNN_KJIPMGIMMGO;
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SphereCollider; }

#define PCABAPAIMNN_ABBIGENHAOE_OFFSET UNITYSDK_OFFSET(0x1C1854D0)
#define PCABAPAIMNN_BCHKAFMCNDE_OFFSET UNITYSDK_OFFSET(0x1C1862C0)
#define PCABAPAIMNN_HMMDDOJIBGB_OFFSET UNITYSDK_OFFSET(0x1C185E80)
#define PCABAPAIMNN_JEOGDBEBOPG_OFFSET UNITYSDK_OFFSET(0x1C186650)
#define PCABAPAIMNN_KCJCBCNDMKK_OFFSET UNITYSDK_OFFSET(0x1C184F90)
#define PCABAPAIMNN_KHDIECNIEEM_OFFSET UNITYSDK_OFFSET(0x1C184F50)
#define PCABAPAIMNN_LMKPCGFOFOP_OFFSET UNITYSDK_OFFSET(0x1C1867E0)
#define PCABAPAIMNN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C184EE0)

inline static constexpr unsigned int PCABAPAIMNN_TypeDefinitionIndex = 45736;

class PCABAPAIMNN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KJLADBMILLA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PCABAPAIMNN_TypeDefinitionIndex)->GetStaticField(0x51620);
	}
	static ::UnityEngine::GameObject** StaticGet_IKHNKHGODDE()
	{
		return (::UnityEngine::GameObject**)Il2CppClass::FromTypeDefinitionIndex(PCABAPAIMNN_TypeDefinitionIndex)->GetStaticField(0x51628);
	}
	static ::UnityEngine::SphereCollider** StaticGet_JHFKMKNMDBB()
	{
		return (::UnityEngine::SphereCollider**)Il2CppClass::FromTypeDefinitionIndex(PCABAPAIMNN_TypeDefinitionIndex)->GetStaticField(0x51630);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_IFHBCBPKJEH()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(PCABAPAIMNN_TypeDefinitionIndex)->GetStaticField(0x51638);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCABAPAIMNN__CCTOR_OFFSET))();
	}

	static ::System::Boolean KHDIECNIEEM(::IGCICMKEDJA_FBEMEDHGOFH FMCGPINOEPE)
	{
		return ((::System::Boolean(*)(::IGCICMKEDJA_FBEMEDHGOFH))((::PBYTE)hIl2Cpp + PCABAPAIMNN_KHDIECNIEEM_OFFSET))(FMCGPINOEPE);
	}

	static ::System::Boolean KCJCBCNDMKK(::UnityEngine::Ray DPMCNOEBAOK, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single DODOGPABKDM, ::System::Int32 BHCLJOJLOGO, ::PCABAPAIMNN_KJIPMGIMMGO* FDCBKAEMMOM, ::PCABAPAIMNN_GPNGOCACKGM* AHNPJOCMLEI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::PCABAPAIMNN_KJIPMGIMMGO*, ::PCABAPAIMNN_GPNGOCACKGM*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_KCJCBCNDMKK_OFFSET))(DPMCNOEBAOK, JFGPMNMFAHA, DODOGPABKDM, BHCLJOJLOGO, FDCBKAEMMOM, AHNPJOCMLEI);
	}

	static ::System::Boolean ABBIGENHAOE(::UnityEngine::Ray DPMCNOEBAOK, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single DODOGPABKDM, ::System::Int32 BHCLJOJLOGO, ::PCABAPAIMNN_KJIPMGIMMGO* FDCBKAEMMOM, ::PCABAPAIMNN_GPNGOCACKGM* AHNPJOCMLEI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::PCABAPAIMNN_KJIPMGIMMGO*, ::PCABAPAIMNN_GPNGOCACKGM*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_ABBIGENHAOE_OFFSET))(DPMCNOEBAOK, JFGPMNMFAHA, DODOGPABKDM, BHCLJOJLOGO, FDCBKAEMMOM, AHNPJOCMLEI);
	}

	static ::System::Boolean HMMDDOJIBGB(::UnityEngine::Ray DPMCNOEBAOK, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single DODOGPABKDM, ::System::Int32 BHCLJOJLOGO, ::PCABAPAIMNN_KJIPMGIMMGO* FDCBKAEMMOM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::PCABAPAIMNN_KJIPMGIMMGO*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_HMMDDOJIBGB_OFFSET))(DPMCNOEBAOK, JFGPMNMFAHA, DODOGPABKDM, BHCLJOJLOGO, FDCBKAEMMOM);
	}

	static ::UnityEngine::SphereCollider* BCHKAFMCNDE()
	{
		return ((::UnityEngine::SphereCollider*(*)())((::PBYTE)hIl2Cpp + PCABAPAIMNN_BCHKAFMCNDE_OFFSET))();
	}

	static ::PCABAPAIMNN_KJIPMGIMMGO* JEOGDBEBOPG(::MoleMole::CameraModuleAvatarDataConfigExt*& HBJOMBHDEDL)
	{
		return ((::PCABAPAIMNN_KJIPMGIMMGO*(*)(::MoleMole::CameraModuleAvatarDataConfigExt*&))((::PBYTE)hIl2Cpp + PCABAPAIMNN_JEOGDBEBOPG_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::Boolean LMKPCGFOFOP(::UnityEngine::Vector3 JFAIHMOFIDD, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 NNHAAHELAIG, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single BJNNJGHIOMM, ::System::Int32 BHCLJOJLOGO, ::PCABAPAIMNN_KJIPMGIMMGO* FDCBKAEMMOM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::PCABAPAIMNN_KJIPMGIMMGO*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_LMKPCGFOFOP_OFFSET))(JFAIHMOFIDD, GCLGPANBPLF, NNHAAHELAIG, JFGPMNMFAHA, BJNNJGHIOMM, BHCLJOJLOGO, FDCBKAEMMOM);
	}
};

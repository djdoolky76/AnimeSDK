#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA.h"
#include "unitysdk/OMFOPLMLNKO_PDDHBKPPJML.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Ray.h"

class OMFOPLMLNKO_DADCHIOPAHJ;
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SphereCollider; }

#define OMFOPLMLNKO_AGLPPKAOHBD_OFFSET UNITYSDK_OFFSET(0x1415A410)
#define OMFOPLMLNKO_AIGAAKDFKEE_OFFSET UNITYSDK_OFFSET(0x1415D150)
#define OMFOPLMLNKO_DDILJPALJBC_OFFSET UNITYSDK_OFFSET(0x1415B4D0)
#define OMFOPLMLNKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x141591C0)
#define OMFOPLMLNKO_DJODFJGJAEG_OFFSET UNITYSDK_OFFSET(0x1415C4B0)
#define OMFOPLMLNKO_DNFIABPIPMF_OFFSET UNITYSDK_OFFSET(0x1415F090)
#define OMFOPLMLNKO_ECKFMLMADGL_OFFSET UNITYSDK_OFFSET(0x153741B0)
#define OMFOPLMLNKO_FAOOHHGMBEM_OFFSET UNITYSDK_OFFSET(0x15374980)
#define OMFOPLMLNKO_FHAMIBLMHMG_OFFSET UNITYSDK_OFFSET(0x1415BC50)
#define OMFOPLMLNKO_HKMGOHFNPAP_OFFSET UNITYSDK_OFFSET(0x14159320)
#define OMFOPLMLNKO_IBNAGPKEFMD_OFFSET UNITYSDK_OFFSET(0x15372E50)
#define OMFOPLMLNKO_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x14159620)
#define OMFOPLMLNKO_INMELJNEFDG_OFFSET UNITYSDK_OFFSET(0x1415E970)
#define OMFOPLMLNKO_JBAHFNKLEIB_OFFSET UNITYSDK_OFFSET(0x15373AF0)
#define OMFOPLMLNKO_JOABHBGNJDN_OFFSET UNITYSDK_OFFSET(0x1415DFD0)
#define OMFOPLMLNKO_KHIPKBLDKOJ_OFFSET UNITYSDK_OFFSET(0x14159770)
#define OMFOPLMLNKO_KOOKONMBPNK_OFFSET UNITYSDK_OFFSET(0x14159050)
#define OMFOPLMLNKO_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1415BBC0)
#define OMFOPLMLNKO_MBMFJOEAJLL_OFFSET UNITYSDK_OFFSET(0x1415C490)
#define OMFOPLMLNKO_NOOFGKMJEFF_OFFSET UNITYSDK_OFFSET(0x1415F170)
#define OMFOPLMLNKO_OLMKEOPPEIF_OFFSET UNITYSDK_OFFSET(0x153731F0)
#define OMFOPLMLNKO_PKLEFNFDLDG_OFFSET UNITYSDK_OFFSET(0x1415F5B0)
#define OMFOPLMLNKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1415A3A0)
#define OMFOPLMLNKO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141590C0)
#define OMFOPLMLNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14158F60)

inline static constexpr unsigned int OMFOPLMLNKO_TypeDefinitionIndex = 68606;

class OMFOPLMLNKO : public ::IGCICMKEDJA
{
public:
	static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_PDAEOEJGBNM()
	{
		return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(OMFOPLMLNKO_TypeDefinitionIndex)->GetStaticField(0x4C500);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_NJOPEGFPNBD()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(OMFOPLMLNKO_TypeDefinitionIndex)->GetStaticField(0x4C508);
	}
	static ::UnityEngine::GameObject** StaticGet_CILIEALBMHH()
	{
		return (::UnityEngine::GameObject**)Il2CppClass::FromTypeDefinitionIndex(OMFOPLMLNKO_TypeDefinitionIndex)->GetStaticField(0x4C510);
	}
	static ::UnityEngine::SphereCollider** StaticGet_PGAHKNGPLOM()
	{
		return (::UnityEngine::SphereCollider**)Il2CppClass::FromTypeDefinitionIndex(OMFOPLMLNKO_TypeDefinitionIndex)->GetStaticField(0x4C518);
	}
	// static const ::System::Single CJHPAFMNDIJ; // 0x0
	// static const ::System::Single DPCGMOMPAEB; // 0x0
	::Il2CppArray<::UnityEngine::RaycastHit>* OMNJPNBPFNC; // 0x18
	::Il2CppArray<::UnityEngine::Collider*>* DDHFBOMONEF; // 0x20
	::OMFOPLMLNKO_DADCHIOPAHJ* IOAEFBGFHFA; // 0x28
	::UnityEngine::Vector3 PPGBFMGFBHJ; // 0x30
	::System::Single OCKGJMDGMPG; // 0x3C
	::System::Single DGJEMMMABEK; // 0x40
	::System::Single JOJNMLMFKHK; // 0x44
	::OMFOPLMLNKO_PDDHBKPPJML CDPDIOPGIJE; // 0x48

	::System::Void _ctor(::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + OMFOPLMLNKO__CTOR_OFFSET))(this, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	::System::Void _ctor_1(::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::System::Single NIADAMJNIPO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*, ::MoleMole::Cameras::CameraDataAccessor*, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO__CTOR_1_OFFSET))(this, HBJOMBHDEDL, PHHDCIKMJBO, NIADAMJNIPO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMFOPLMLNKO__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DISPOSE_OFFSET))(this);
	}

	::System::Boolean INCCCDJNING(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA, ::System::Boolean HGJEOHHENDM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_INCCCDJNING_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA, HGJEOHHENDM);
	}

	::UnityEngine::Vector3 KHIPKBLDKOJ(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA, ::System::Boolean HGJEOHHENDM)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_KHIPKBLDKOJ_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA, HGJEOHHENDM);
	}

	::System::Boolean DDILJPALJBC(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DDILJPALJBC_OFFSET))(this, BAOFJNDGGCL);
	}

	static ::System::Void HKMGOHFNPAP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMFOPLMLNKO_HKMGOHFNPAP_OFFSET))();
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_LHNHHEDFPIK_OFFSET))(this);
	}

	static ::System::Boolean FHAMIBLMHMG(::UnityEngine::Ray DPMCNOEBAOK, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single DODOGPABKDM, ::System::Int32 BHCLJOJLOGO, ::System::Boolean IGPPMGAEIMO, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>* ELHBDEJFGBF, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>* JBINIDJOLCE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>*, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_FHAMIBLMHMG_OFFSET))(DPMCNOEBAOK, JFGPMNMFAHA, DODOGPABKDM, BHCLJOJLOGO, IGPPMGAEIMO, ELHBDEJFGBF, JBINIDJOLCE);
	}

	::UnityEngine::Vector3 MBMFJOEAJLL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_MBMFJOEAJLL_OFFSET))(this);
	}

	::UnityEngine::Vector3 DJODFJGJAEG(::UnityEngine::Vector3 LCDMDBPLHLN, ::UnityEngine::Vector3 AFBPFCHFADP, ::UnityEngine::RaycastHit LGOLPCKDBBB, ::UnityEngine::Vector3 BMLJLIPBFGB, ::UnityEngine::Plane PDAFKAPKEEB, ::System::Single IDOJBMANCJL, ::System::Int32 LGEAHDAFBPL, ::OMFOPLMLNKO_DADCHIOPAHJ*& IOAEFBGFHFA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3, ::UnityEngine::Plane, ::System::Single, ::System::Int32, ::OMFOPLMLNKO_DADCHIOPAHJ*&))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DJODFJGJAEG_OFFSET))(this, LCDMDBPLHLN, AFBPFCHFADP, LGOLPCKDBBB, BMLJLIPBFGB, PDAFKAPKEEB, IDOJBMANCJL, LGEAHDAFBPL, IOAEFBGFHFA);
	}

	::System::Void KOOKONMBPNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_KOOKONMBPNK_OFFSET))(this);
	}

	::System::Boolean AIGAAKDFKEE(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 AFBPFCHFADP, ::UnityEngine::RaycastHit LGOLPCKDBBB, ::UnityEngine::Vector3& DIOMEGGDCJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_AIGAAKDFKEE_OFFSET))(this, LHCBBLIBCLL, AFBPFCHFADP, LGOLPCKDBBB, DIOMEGGDCJC);
	}

	static ::System::Boolean INMELJNEFDG(::UnityEngine::Ray DPMCNOEBAOK, ::System::Single GCLGPANBPLF, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single DODOGPABKDM, ::System::Int32 BHCLJOJLOGO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Ray, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_INMELJNEFDG_OFFSET))(DPMCNOEBAOK, GCLGPANBPLF, JFGPMNMFAHA, DODOGPABKDM, BHCLJOJLOGO);
	}

	::System::Single JOABHBGNJDN(::UnityEngine::Ray DPMCNOEBAOK, ::System::Single BBDMNCGNJMI, ::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Ray, ::System::Single, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_JOABHBGNJDN_OFFSET))(this, DPMCNOEBAOK, BBDMNCGNJMI, MIJLKKJLKDH);
	}

	::System::Void DNFIABPIPMF(::UnityEngine::Vector3 GCLNKFOAJKA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DNFIABPIPMF_OFFSET))(this, GCLNKFOAJKA);
	}

	::UnityEngine::Vector3 NOOFGKMJEFF(::UnityEngine::Vector3 BDEPHJPBNHJ, ::UnityEngine::Vector3 BMLJLIPBFGB, ::System::Int32 BHCLJOJLOGO, ::UnityEngine::RaycastHit& JFGPMNMFAHA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_NOOFGKMJEFF_OFFSET))(this, BDEPHJPBNHJ, BMLJLIPBFGB, BHCLJOJLOGO, JFGPMNMFAHA);
	}

	::UnityEngine::Vector3 AGLPPKAOHBD(::UnityEngine::Vector3 BDEPHJPBNHJ, ::Cinemachine::CameraState& BAOFJNDGGCL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_AGLPPKAOHBD_OFFSET))(this, BDEPHJPBNHJ, BAOFJNDGGCL);
	}

	::System::Single PKLEFNFDLDG(::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_PKLEFNFDLDG_OFFSET))(this, JFGPMNMFAHA, JIFKLPMPILA);
	}

	::System::Single IBNAGPKEFMD(::UnityEngine::Ray DPMCNOEBAOK, ::UnityEngine::Plane PDAFKAPKEEB, ::System::Single IDOJBMANCJL, ::UnityEngine::Vector3 BMLJLIPBFGB)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Ray, ::UnityEngine::Plane, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_IBNAGPKEFMD_OFFSET))(this, DPMCNOEBAOK, PDAFKAPKEEB, IDOJBMANCJL, BMLJLIPBFGB);
	}

	static ::System::Int32 OLMKEOPPEIF(::System::Int32 BHCLJOJLOGO, ::System::Boolean IGPPMGAEIMO, ::System::Single BHBDONDOKGC, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>* ELHBDEJFGBF, ::System::Nullable_1<::UnityEngine::Vector3> BKEFDOCDBIC)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Boolean, ::System::Single, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>*, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_OLMKEOPPEIF_OFFSET))(BHCLJOJLOGO, IGPPMGAEIMO, BHBDONDOKGC, ELHBDEJFGBF, BKEFDOCDBIC);
	}

	static ::System::Boolean JBAHFNKLEIB(::UnityEngine::Ray DPMCNOEBAOK, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single DODOGPABKDM, ::System::Int32 BHCLJOJLOGO, ::System::Int32 JCGFKMNEHCH, ::System::Boolean IGPPMGAEIMO, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>* ELHBDEJFGBF, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>* JBINIDJOLCE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>*, ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_JBAHFNKLEIB_OFFSET))(DPMCNOEBAOK, JFGPMNMFAHA, DODOGPABKDM, BHCLJOJLOGO, JCGFKMNEHCH, IGPPMGAEIMO, ELHBDEJFGBF, JBINIDJOLCE);
	}

	::UnityEngine::Vector3 ECKFMLMADGL(::Cinemachine::CameraState& BAOFJNDGGCL, ::OMFOPLMLNKO_DADCHIOPAHJ*& IOAEFBGFHFA, ::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Cinemachine::CameraState&, ::OMFOPLMLNKO_DADCHIOPAHJ*&, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_ECKFMLMADGL_OFFSET))(this, BAOFJNDGGCL, IOAEFBGFHFA, JIFKLPMPILA);
	}

	::System::Boolean FAOOHHGMBEM(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_FAOOHHGMBEM_OFFSET))(this, BAOFJNDGGCL);
	}
};

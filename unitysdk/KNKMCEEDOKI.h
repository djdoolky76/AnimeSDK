#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNKMCEEDOKI_ODPGNNHIIBL.h"
#include "unitysdk/MoleMole/Config/HighLightAirCombatCameraFollowType.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace MoleMole::Config { class HighLightAirCombatCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class HLGDDPACMML_1;

#define KNKMCEEDOKI_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x10BC7070)
#define KNKMCEEDOKI_AOMCBPFNNND_OFFSET UNITYSDK_OFFSET(0x10BC97E0)
#define KNKMCEEDOKI_BJMFALJIAEA_OFFSET UNITYSDK_OFFSET(0x10BC99A0)
#define KNKMCEEDOKI_BOLMFPBEPPF_OFFSET UNITYSDK_OFFSET(0x10BCA060)
#define KNKMCEEDOKI_CBFCPGLNEFM_OFFSET UNITYSDK_OFFSET(0x10BC7250)
#define KNKMCEEDOKI_CEGNAPIBIOK_OFFSET UNITYSDK_OFFSET(0x10BC60D0)
#define KNKMCEEDOKI_CMAEGGHJGJC_OFFSET UNITYSDK_OFFSET(0x10BC98A0)
#define KNKMCEEDOKI_DFPAIKDGALB_OFFSET UNITYSDK_OFFSET(0x10BC9730)
#define KNKMCEEDOKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10BC5590)
#define KNKMCEEDOKI_DKBJBADLLNK_1_OFFSET UNITYSDK_OFFSET(0x10BC90D0)
#define KNKMCEEDOKI_DKBJBADLLNK_OFFSET UNITYSDK_OFFSET(0x10BC5B40)
#define KNKMCEEDOKI_ENIGNJLBEBF_OFFSET UNITYSDK_OFFSET(0x10BC6C10)
#define KNKMCEEDOKI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x10BC9490)
#define KNKMCEEDOKI_FJGJIONLBFO_OFFSET UNITYSDK_OFFSET(0x10BC5A60)
#define KNKMCEEDOKI_GLFMGPOBCCD_OFFSET UNITYSDK_OFFSET(0x10BC70E0)
#define KNKMCEEDOKI_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x10BC5CA0)
#define KNKMCEEDOKI_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x10BC63D0)
#define KNKMCEEDOKI_JEAIFBCIPNP_OFFSET UNITYSDK_OFFSET(0x10BC7800)
#define KNKMCEEDOKI_JJAKIDNLEPI_OFFSET UNITYSDK_OFFSET(0x10BC6640)
#define KNKMCEEDOKI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x10BC4960)
#define KNKMCEEDOKI_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x10BC6160)
#define KNKMCEEDOKI_MCBFGOKLGON_OFFSET UNITYSDK_OFFSET(0x10BC9630)
#define KNKMCEEDOKI_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x10BC57D0)
#define KNKMCEEDOKI_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x10BC6CB0)
#define KNKMCEEDOKI_MJFGFMJIGLP_OFFSET UNITYSDK_OFFSET(0x10BC91A0)
#define KNKMCEEDOKI_NHJANBPOIEA_OFFSET UNITYSDK_OFFSET(0x10BC6DC0)
#define KNKMCEEDOKI_OFOKAADBGDB_OFFSET UNITYSDK_OFFSET(0x10BC7150)
#define KNKMCEEDOKI__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BC57C0)
#define KNKMCEEDOKI__CTOR_OFFSET UNITYSDK_OFFSET(0x10BC3B90)

inline static constexpr unsigned int KNKMCEEDOKI_TypeDefinitionIndex = 78453;

class KNKMCEEDOKI : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_JGGCDKLJPNE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KNKMCEEDOKI_TypeDefinitionIndex)->GetStaticField(0x11E00);
	}
	static ::System::Boolean* StaticGet_ENOJOOPCBGF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KNKMCEEDOKI_TypeDefinitionIndex)->GetStaticField(0x11E01);
	}
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x10
	::UnityEngine::GameObject* NOGIEGEAMBO; // 0x18
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x20
	::HLGDDPACMML_1<::UnityEngine::Vector2>* FCAFONIPMDO; // 0x28
	::HLGDDPACMML_1<::System::Single>* EAKGJJIGIEI; // 0x30
	::HLGDDPACMML_1<::UnityEngine::Vector3>* IEFJBGKPHBP; // 0x38
	::KNKMCEEDOKI_ODPGNNHIIBL PCKGGOHFLAO; // 0x40
	::HLGDDPACMML_1<::UnityEngine::Vector3>* NMKCOBDPNLE; // 0x90
	::UnityEngine::Transform* LANKAMELHCB; // 0x98
	::HLGDDPACMML_1<::System::Single>* AHKPECOHHBA; // 0xA0
	::HLGDDPACMML_1<::System::Single>* KDOPLHBGFLF; // 0xA8
	::UnityEngine::Transform* MNPMMIHEIPF; // 0xB0
	::HLGDDPACMML_1<::System::Single>* DAECFEHIEGM; // 0xB8
	::HLGDDPACMML_1<::UnityEngine::Vector3>* ENJJBIIKEKN; // 0xC0
	::HLGDDPACMML_1<::System::Single>* FMOODAHCAPM; // 0xC8
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* CCNOFKPMDFL; // 0xD0
	::UnityEngine::Transform* IPOBGAKDDMJ; // 0xD8
	::HLGDDPACMML_1<::UnityEngine::Vector3>* LDNCNIIGJIA; // 0xE0
	::UnityEngine::Transform* DCDCHCHNDHM; // 0xE8
	::HLGDDPACMML_1<::UnityEngine::Vector3>* OJHADKOLIOA; // 0xF0
	::HLGDDPACMML_1<::System::Single>* OCJOJMDKNJI; // 0xF8
	::UnityEngine::Vector2 GKFFGGKMGGL; // 0x100
	::MoleMole::Config::HighLightAirCombatCameraFollowType HEMFNPKKIAM; // 0x108
	::UnityEngine::Vector3 NJGCOBEDHII; // 0x10C
	::System::Boolean DPKJLNGDKMB; // 0x118
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 KOHGEKHCLEB; // 0x11C

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::UnityEngine::GameObject* EILJEGFFGNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI__CTOR_OFFSET))(this, GJAIDBBKNBF, EILJEGFFGNO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNKMCEEDOKI__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_DISPOSE_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Void FJGJIONLBFO(::System::Single GIAPJIJPLND, ::System::Single NBEGCDAHBFN, ::System::String* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_FJGJIONLBFO_OFFSET))(this, GIAPJIJPLND, NBEGCDAHBFN, KGODOGFKCCK);
	}

	::System::Void DKBJBADLLNK(::System::Boolean GBKFBFNDLCL, ::UnityEngine::Transform* PNMMNDFPELC, ::System::Single EHFMEBFEKIL, ::System::Single FMFNCMCILOL, ::System::String* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_DKBJBADLLNK_OFFSET))(this, GBKFBFNDLCL, PNMMNDFPELC, EHFMEBFEKIL, FMFNCMCILOL, GOPGFMPGLAA);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Void CEGNAPIBIOK(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_CEGNAPIBIOK_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& KOBJPNJNKAA)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_KIDBDHAJGGP_OFFSET))(this, KOBJPNJNKAA);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::System::Void ENIGNJLBEBF(::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_ENIGNJLBEBF_OFFSET))(this, LHCBBLIBCLL);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void NHJANBPOIEA(::MoleMole::Config::HighLightAirCombatCameraConfig* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HighLightAirCombatCameraConfig*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_NHJANBPOIEA_OFFSET))(this, GOPGFMPGLAA);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_ABINEGELPNO_OFFSET))(this);
	}

	::System::Void GLFMGPOBCCD(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_GLFMGPOBCCD_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void OFOKAADBGDB(::UnityEngine::Vector3 LMAPKPCPLHA, ::System::Single NBEGCDAHBFN, ::System::String* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_OFOKAADBGDB_OFFSET))(this, LMAPKPCPLHA, NBEGCDAHBFN, KGODOGFKCCK);
	}

	::System::Void CBFCPGLNEFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_CBFCPGLNEFM_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* PFGDIGCJFBO, ::UnityEngine::GameObject* EILJEGFFGNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_KBMCCJFGBFI_OFFSET))(this, PFGDIGCJFBO, EILJEGFFGNO);
	}

	::System::Void DKBJBADLLNK_1(::System::Boolean GBKFBFNDLCL, ::System::String* NEMKIJAJPDC, ::System::Single EHFMEBFEKIL, ::System::Single FMFNCMCILOL, ::System::String* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_DKBJBADLLNK_1_OFFSET))(this, GBKFBFNDLCL, NEMKIJAJPDC, EHFMEBFEKIL, FMFNCMCILOL, GOPGFMPGLAA);
	}

	::System::Void MJFGFMJIGLP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_MJFGFMJIGLP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void JEAIFBCIPNP(::UnityEngine::Vector3& KLBOHGMBEAA, ::System::Single& HLGLIIOJFCN, ::UnityEngine::Vector3& CJKMABCOACH, ::System::Single& DFJPEKCCCPO, ::UnityEngine::Vector3& EGMPGFACEMO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::System::Single&, ::UnityEngine::Vector3&, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_JEAIFBCIPNP_OFFSET))(this, KLBOHGMBEAA, HLGLIIOJFCN, CJKMABCOACH, DFJPEKCCCPO, EGMPGFACEMO);
	}

	static ::KNKMCEEDOKI* FCMCFAJKCED(::System::String*& GJAIDBBKNBF, ::UnityEngine::GameObject*& EILJEGFFGNO)
	{
		return ((::KNKMCEEDOKI*(*)(::System::String*&, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_FCMCFAJKCED_OFFSET))(GJAIDBBKNBF, EILJEGFFGNO);
	}

	::System::Void MCBFGOKLGON(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single NBEGCDAHBFN, ::System::String* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_MCBFGOKLGON_OFFSET))(this, LHCBBLIBCLL, NBEGCDAHBFN, KGODOGFKCCK);
	}

	::PipelineCamera::WorldBasicCameraData JJAKIDNLEPI(::System::Single JIFKLPMPILA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_JJAKIDNLEPI_OFFSET))(this, JIFKLPMPILA);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* DFPAIKDGALB()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_DFPAIKDGALB_OFFSET))(this);
	}

	::System::Void AOMCBPFNNND(::UnityEngine::Vector2 FEFLDILBLMD, ::System::Single NBEGCDAHBFN, ::System::String* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_AOMCBPFNNND_OFFSET))(this, FEFLDILBLMD, NBEGCDAHBFN, KGODOGFKCCK);
	}

	::System::Void CMAEGGHJGJC(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single NBEGCDAHBFN, ::System::String* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_CMAEGGHJGJC_OFFSET))(this, LHCBBLIBCLL, NBEGCDAHBFN, KGODOGFKCCK);
	}

	::System::Void BJMFALJIAEA(::System::Int32 EDLHIBBHHIK, ::System::Single NBEGCDAHBFN, ::System::String* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_BJMFALJIAEA_OFFSET))(this, EDLHIBBHHIK, NBEGCDAHBFN, KGODOGFKCCK);
	}

	::System::Void BOLMFPBEPPF(::System::Boolean GBKFBFNDLCL, ::System::Single EHFMEBFEKIL, ::System::Single FMFNCMCILOL, ::System::String* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_BOLMFPBEPPF_OFFSET))(this, GBKFBFNDLCL, EHFMEBFEKIL, FMFNCMCILOL, GOPGFMPGLAA);
	}
};

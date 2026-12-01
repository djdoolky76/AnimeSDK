#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJAEHANNAKD.h"
#include "unitysdk/FGEDCDICICA.h"
#include "unitysdk/HGMBAKKCINN_FAHLOKJBLJF.h"
#include "unitysdk/NJIIGJONCOI.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/EHOPPKFIEFA.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class PhotoCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define HGMBAKKCINN_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x13A40D50)
#define HGMBAKKCINN_AGAOBEMLLKH_OFFSET UNITYSDK_OFFSET(0x13A43AC0)
#define HGMBAKKCINN_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x13A43AE0)
#define HGMBAKKCINN_BACDAELPHKP_OFFSET UNITYSDK_OFFSET(0x13A43830)
#define HGMBAKKCINN_BMMKHOLFJKO_OFFSET UNITYSDK_OFFSET(0x13A41380)
#define HGMBAKKCINN_BNBBOEFJMCE_OFFSET UNITYSDK_OFFSET(0x13A43340)
#define HGMBAKKCINN_BODLPPJFLJE_OFFSET UNITYSDK_OFFSET(0x13A42E30)
#define HGMBAKKCINN_CBHDADGKCNN_OFFSET UNITYSDK_OFFSET(0x13A42440)
#define HGMBAKKCINN_CIHONIGPMMI_OFFSET UNITYSDK_OFFSET(0x13A42090)
#define HGMBAKKCINN_CNJCBJOAFGC_OFFSET UNITYSDK_OFFSET(0x13A421C0)
#define HGMBAKKCINN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13A40E50)
#define HGMBAKKCINN_DPELKFKLDLH_OFFSET UNITYSDK_OFFSET(0x13A422F0)
#define HGMBAKKCINN_DPPPCMEKHBO_OFFSET UNITYSDK_OFFSET(0x13A42960)
#define HGMBAKKCINN_EAFDBLMHJCC_OFFSET UNITYSDK_OFFSET(0x13A418C0)
#define HGMBAKKCINN_EGFFFDNBLOK_OFFSET UNITYSDK_OFFSET(0x13A43410)
#define HGMBAKKCINN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x13A414B0)
#define HGMBAKKCINN_GNJIAINAPLG_OFFSET UNITYSDK_OFFSET(0x13A43760)
#define HGMBAKKCINN_GNNKPOEDONJ_OFFSET UNITYSDK_OFFSET(0x13A43280)
#define HGMBAKKCINN_HBNDHMBIGIE_OFFSET UNITYSDK_OFFSET(0x13A43780)
#define HGMBAKKCINN_IAAKBOEPPGJ_OFFSET UNITYSDK_OFFSET(0x13A41880)
#define HGMBAKKCINN_ICCHAGMIMHL_OFFSET UNITYSDK_OFFSET(0x13A423B0)
#define HGMBAKKCINN_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x13A41920)
#define HGMBAKKCINN_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x13A43510)
#define HGMBAKKCINN_JDDPEDBCPKN_OFFSET UNITYSDK_OFFSET(0x13A431D0)
#define HGMBAKKCINN_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x13A412A0)
#define HGMBAKKCINN_KEJGDNNLMCA_OFFSET UNITYSDK_OFFSET(0x13A430A0)
#define HGMBAKKCINN_KPHJLNICPMH_OFFSET UNITYSDK_OFFSET(0x13A41FD0)
#define HGMBAKKCINN_MBLONOMLNCE_OFFSET UNITYSDK_OFFSET(0x13A433A0)
#define HGMBAKKCINN_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x13A41BD0)
#define HGMBAKKCINN_MDPIJAPAGCD_OFFSET UNITYSDK_OFFSET(0x13A43770)
#define HGMBAKKCINN_MGDJBDNOPCL_OFFSET UNITYSDK_OFFSET(0x13A42FA0)
#define HGMBAKKCINN_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x13A43840)
#define HGMBAKKCINN_MIHCENIPLLC_OFFSET UNITYSDK_OFFSET(0x13A420F0)
#define HGMBAKKCINN_NFKOLLIHFAG_OFFSET UNITYSDK_OFFSET(0x13A43BA0)
#define HGMBAKKCINN_OMAIJGMJNLM_OFFSET UNITYSDK_OFFSET(0x13A43AD0)
#define HGMBAKKCINN_PBCJCMNBMOL_OFFSET UNITYSDK_OFFSET(0x13A40F00)
#define HGMBAKKCINN_PEIMADMJILL_OFFSET UNITYSDK_OFFSET(0x13A41210)
#define HGMBAKKCINN_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x13A433B0)
#define HGMBAKKCINN_PPDBFCFCDGG_OFFSET UNITYSDK_OFFSET(0x13A42AC0)
#define HGMBAKKCINN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A40A90)

inline static constexpr unsigned int HGMBAKKCINN_TypeDefinitionIndex = 88940;

class HGMBAKKCINN : public ::System::Object
{
public:
	::EJAEHANNAKD MPJEONIHIOM; // 0x10
	::MoleMole::Cameras::CameraTrackBlending* AMHBJKCMILI; // 0x168
	::System::Collections::Generic::List_1<::System::Object*>* MNLADLDBNEI; // 0x170
	::MoleMole::Cameras::CameraTrackBlending* BKDJODFKDCD; // 0x178
	::System::Func_3<::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::WorldBasicCameraData, ::System::Boolean>* DPMKEGANFBP; // 0x180
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x188
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x190
	::System::Boolean KGPCDGILMKD; // 0x198
	::System::Boolean HHEBELPIMDN; // 0x199
	::System::Byte _padding0[0x2];
	::FGEDCDICICA NJLMGGEEIOL; // 0x19C
	::NJIIGJONCOI ODNPGAAABOF; // 0x1A0

	::System::Void _ctor(::MoleMole::Cameras::PhotoCameraConfig*& HBJOMBHDEDL, ::EHOPPKFIEFA KDGLIEKCDJB, ::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO, ::NJIIGJONCOI DHNOCEHDKAM, ::FGEDCDICICA BICBLNELMFD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::PhotoCameraConfig*&, ::EHOPPKFIEFA, ::PipelineCamera::WorldBasicCameraData, ::NJIIGJONCOI, ::FGEDCDICICA))((::PBYTE)hIl2Cpp + HGMBAKKCINN__CTOR_OFFSET))(this, HBJOMBHDEDL, KDGLIEKCDJB, EKMFHPHGGOO, DHNOCEHDKAM, BICBLNELMFD);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_DISPOSE_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* PBCJCMNBMOL()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_PBCJCMNBMOL_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* PEIMADMJILL(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + HGMBAKKCINN_PEIMADMJILL_OFFSET))(this, OOFOCBNMLHG);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE(::System::Boolean KKIFICLPEMG, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)(::System::Boolean, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + HGMBAKKCINN_JHNMLCGAAOE_OFFSET))(KKIFICLPEMG, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::System::Boolean BMMKHOLFJKO(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH, ::System::Single ILAJHMJNGBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_BMMKHOLFJKO_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH, ILAJHMJNGBD);
	}

	static ::HGMBAKKCINN* FCMCFAJKCED(::MoleMole::Cameras::PhotoCameraConfig*& HBJOMBHDEDL, ::System::Nullable_1<::PipelineCamera::WorldBasicCameraData> DOALDJPBOPH, ::EHOPPKFIEFA KDGLIEKCDJB, ::NJIIGJONCOI DHNOCEHDKAM, ::FGEDCDICICA BICBLNELMFD)
	{
		return ((::HGMBAKKCINN*(*)(::MoleMole::Cameras::PhotoCameraConfig*&, ::System::Nullable_1<::PipelineCamera::WorldBasicCameraData>, ::EHOPPKFIEFA, ::NJIIGJONCOI, ::FGEDCDICICA))((::PBYTE)hIl2Cpp + HGMBAKKCINN_FCMCFAJKCED_OFFSET))(HBJOMBHDEDL, DOALDJPBOPH, KDGLIEKCDJB, DHNOCEHDKAM, BICBLNELMFD);
	}

	::PipelineCamera::WorldBasicCameraData IAAKBOEPPGJ()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_IAAKBOEPPGJ_OFFSET))(this);
	}

	::UnityEngine::Vector2 EAFDBLMHJCC()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_EAFDBLMHJCC_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Boolean KPHJLNICPMH(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_KPHJLNICPMH_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Single CIHONIGPMMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_CIHONIGPMMI_OFFSET))(this);
	}

	::System::Boolean MIHCENIPLLC(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_MIHCENIPLLC_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Boolean CNJCBJOAFGC(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_CNJCBJOAFGC_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Boolean DPELKFKLDLH(::System::Single ODOPGJPHIMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_DPELKFKLDLH_OFFSET))(this, ODOPGJPHIMB);
	}

	::PipelineCamera::ICameraDataBlender* ICCHAGMIMHL(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + HGMBAKKCINN_ICCHAGMIMHL_OFFSET))(this, OOFOCBNMLHG);
	}

	static ::System::Boolean CBHDADGKCNN(::System::Single& APNOIPAIIPA, ::System::Int32& NNHECEMIHGK, ::System::String*& KBOLAOHHOPB)
	{
		return ((::System::Boolean(*)(::System::Single&, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + HGMBAKKCINN_CBHDADGKCNN_OFFSET))(APNOIPAIIPA, NNHECEMIHGK, KBOLAOHHOPB);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + HGMBAKKCINN_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Boolean MGDJBDNOPCL(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_MGDJBDNOPCL_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Boolean KEJGDNNLMCA(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_KEJGDNNLMCA_OFFSET))(this, AJGEIPNHMJD);
	}

	::Cysharp::Threading::Tasks::UniTask JDDPEDBCPKN(::HGMBAKKCINN_FAHLOKJBLJF EEAIDMLFMIM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HGMBAKKCINN_FAHLOKJBLJF))((::PBYTE)hIl2Cpp + HGMBAKKCINN_JDDPEDBCPKN_OFFSET))(this, EEAIDMLFMIM);
	}

	::System::Boolean GNNKPOEDONJ(::System::Single BKFLPMPOCII)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_GNNKPOEDONJ_OFFSET))(this, BKFLPMPOCII);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* PPDBFCFCDGG()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_PPDBFCFCDGG_OFFSET))(this);
	}

	::System::Single BNBBOEFJMCE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_BNBBOEFJMCE_OFFSET))(this);
	}

	::FGEDCDICICA MBLONOMLNCE()
	{
		return ((::FGEDCDICICA(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_MBLONOMLNCE_OFFSET))(this);
	}

	::System::Boolean PIPHKLDPEFI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_PIPHKLDPEFI_OFFSET))(this);
	}

	::System::Boolean EGFFFDNBLOK(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_EGFFFDNBLOK_OFFSET))(this, AJGEIPNHMJD);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* BODLPPJFLJE()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_BODLPPJFLJE_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::WorldBasicCameraData DAMOKBHFKKN, ::PipelineCamera::WorldBasicCameraData EMJNGIPLMNK)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + HGMBAKKCINN_INCCCDJNING_OFFSET))(this, DAMOKBHFKKN, EMJNGIPLMNK);
	}

	::System::Single GNJIAINAPLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_GNJIAINAPLG_OFFSET))(this);
	}

	::System::Single MDPIJAPAGCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_MDPIJAPAGCD_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* DPPPCMEKHBO()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_DPPPCMEKHBO_OFFSET))(this);
	}

	::System::Void HBNDHMBIGIE(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + HGMBAKKCINN_HBNDHMBIGIE_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Single BACDAELPHKP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_BACDAELPHKP_OFFSET))(this);
	}

	::System::Void MHKELNKDHFN(::MoleMole::Cameras::PhotoCameraConfig*& HBJOMBHDEDL, ::EHOPPKFIEFA& KDGLIEKCDJB, ::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::PhotoCameraConfig*&, ::EHOPPKFIEFA&, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + HGMBAKKCINN_MHKELNKDHFN_OFFSET))(this, HBJOMBHDEDL, KDGLIEKCDJB, EKMFHPHGGOO);
	}

	::System::Single AGAOBEMLLKH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_AGAOBEMLLKH_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::PhotoCameraConfig* HBJOMBHDEDL, ::EHOPPKFIEFA KDGLIEKCDJB, ::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::PhotoCameraConfig*, ::EHOPPKFIEFA, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + HGMBAKKCINN_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL, KDGLIEKCDJB, EKMFHPHGGOO);
	}

	::System::Boolean OMAIJGMJNLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_OMAIJGMJNLM_OFFSET))(this);
	}

	::System::Boolean AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMBAKKCINN_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Single NFKOLLIHFAG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_NFKOLLIHFAG_OFFSET))(this);
	}
};

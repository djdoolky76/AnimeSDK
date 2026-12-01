#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGDNHOLONOG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class HKGLMDICDOO;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define IHMJAAEBJAN_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x14832500)
#define IHMJAAEBJAN_ANJHEMNANPA_OFFSET UNITYSDK_OFFSET(0x14831F70)
#define IHMJAAEBJAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14831330)
#define IHMJAAEBJAN_EDPMOFEJOEJ_OFFSET UNITYSDK_OFFSET(0x14832AC0)
#define IHMJAAEBJAN_FIJIBJIDGOH_OFFSET UNITYSDK_OFFSET(0x148315C0)
#define IHMJAAEBJAN_HNLGFEAIEFA_OFFSET UNITYSDK_OFFSET(0x14831F10)
#define IHMJAAEBJAN_IEJMHFDJDLM_OFFSET UNITYSDK_OFFSET(0x14831A20)
#define IHMJAAEBJAN_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x14832650)
#define IHMJAAEBJAN_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x148323B0)
#define IHMJAAEBJAN_LACDHMFIDLC_OFFSET UNITYSDK_OFFSET(0x14832590)
#define IHMJAAEBJAN_MALKEIAEEGI_OFFSET UNITYSDK_OFFSET(0x14831570)
#define IHMJAAEBJAN_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x14831FC0)
#define IHMJAAEBJAN_MDNHMGKACJL_OFFSET UNITYSDK_OFFSET(0x14831E60)
#define IHMJAAEBJAN_PPDBFCFCDGG_OFFSET UNITYSDK_OFFSET(0x14831AD0)
#define IHMJAAEBJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14831460)

inline static constexpr unsigned int IHMJAAEBJAN_TypeDefinitionIndex = 82558;

class IHMJAAEBJAN : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::HKGLMDICDOO* NFKGLKAEGMG; // 0x18
	::OGDNHOLONOG JAKEDBEDEIA; // 0x20
	::OGDNHOLONOG AGICGDPEPID; // 0xD8
	::System::Single DKMJFAENGPJ; // 0x190
	::System::Boolean BILCHJKFBBP; // 0x194
	::System::Boolean LIOJCOLMFNC; // 0x195
	::System::Boolean BABCDNPGKHI; // 0x196
	::System::Boolean CKAPCHHCFOM; // 0x197

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_DISPOSE_OFFSET))(this);
	}

	::System::Void MALKEIAEEGI(::HKGLMDICDOO* CHFJNKIPPIG)
	{
		return ((::System::Void(*)(::PVOID, ::HKGLMDICDOO*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_MALKEIAEEGI_OFFSET))(this, CHFJNKIPPIG);
	}

	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* FIJIBJIDGOH()
	{
		return ((::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_FIJIBJIDGOH_OFFSET))(this);
	}

	::System::Void IEJMHFDJDLM(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_IEJMHFDJDLM_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* PPDBFCFCDGG()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_PPDBFCFCDGG_OFFSET))(this);
	}

	::System::Void MDNHMGKACJL(::OGDNHOLONOG MKBLAFJPGBP, ::OGDNHOLONOG MEILDKMAPFO)
	{
		return ((::System::Void(*)(::PVOID, ::OGDNHOLONOG, ::OGDNHOLONOG))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_MDNHMGKACJL_OFFSET))(this, MKBLAFJPGBP, MEILDKMAPFO);
	}

	::System::Void HNLGFEAIEFA(::System::Single FIJOJNHBJBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_HNLGFEAIEFA_OFFSET))(this, FIJOJNHBJBP);
	}

	::System::Void ANJHEMNANPA(::System::Boolean LEPFONGEDGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_ANJHEMNANPA_OFFSET))(this, LEPFONGEDGP);
	}

	::System::Void MDAKDILANJP(::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC, ::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& MLEOANNOGCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*, ::MoleMole::Cameras::CameraTrackBlending*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_MDAKDILANJP_OFFSET))(this, PCINOGLEDCC, DDKBLCKBCOO, HCELEKDDMFA, MLEOANNOGCP);
	}

	::System::Void ILENMDENOMI(::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC, ::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_ILENMDENOMI_OFFSET))(this, PCINOGLEDCC, DDKBLCKBCOO);
	}

	::PipelineCamera::WorldBasicCameraData LACDHMFIDLC(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_LACDHMFIDLC_OFFSET))(this, JFOCNGJBBPF);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC, ::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_ABINEGELPNO_OFFSET))(this, PCINOGLEDCC, DDKBLCKBCOO);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC, ::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_IFGFDLGLKOD_OFFSET))(this, PCINOGLEDCC, DDKBLCKBCOO);
	}

	::IHMJAAEBJAN* EDPMOFEJOEJ(::System::Boolean BACOHBKPBJJ)
	{
		return ((::IHMJAAEBJAN*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_EDPMOFEJOEJ_OFFSET))(this, BACOHBKPBJJ);
	}
};

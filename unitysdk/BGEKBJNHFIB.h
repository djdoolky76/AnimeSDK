#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGEKBJNHFIB_GMFOGCFDOMI.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/IECMMPJHDCB.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BGEKBJNHFIB_IGMCPBCAHED.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldScreenCameraData.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JKPHGLJODCB;
namespace MoleMole::LevelPerform { class DirectKillShakeSetting; }
namespace MoleMole::LevelPerform { class LevelSettlementConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace PipelineCamera::SubModule { template <typename T> class CameraSequenceCollectionPlayer_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGEKBJNHFIB_AACMGNGMNBA_OFFSET UNITYSDK_OFFSET(0x1818BAF0)
#define BGEKBJNHFIB_AMCMJCFNNBL_OFFSET UNITYSDK_OFFSET(0x1818D450)
#define BGEKBJNHFIB_BBHCHHGIPFG_OFFSET UNITYSDK_OFFSET(0x1818B370)
#define BGEKBJNHFIB_DILCEKLMNPF_OFFSET UNITYSDK_OFFSET(0x1818B2F0)
#define BGEKBJNHFIB_EIGMEGIAKHP_OFFSET UNITYSDK_OFFSET(0x1818B850)
#define BGEKBJNHFIB_FCOKKEBHPDA_1_OFFSET UNITYSDK_OFFSET(0x1818D580)
#define BGEKBJNHFIB_FCOKKEBHPDA_OFFSET UNITYSDK_OFFSET(0x1818D3C0)
#define BGEKBJNHFIB_FNNILGMJPEG_OFFSET UNITYSDK_OFFSET(0x1818D370)
#define BGEKBJNHFIB_FONGAIJBLDE_OFFSET UNITYSDK_OFFSET(0x1818C050)
#define BGEKBJNHFIB_GOCONECDBLM_OFFSET UNITYSDK_OFFSET(0x1818BC10)
#define BGEKBJNHFIB_GPIKKCPKIMF_OFFSET UNITYSDK_OFFSET(0x1818AC20)
#define BGEKBJNHFIB_HFHEHAOMMKM_OFFSET UNITYSDK_OFFSET(0x1818BBB0)
#define BGEKBJNHFIB_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1818AA00)
#define BGEKBJNHFIB_KFADHKJNGKB_OFFSET UNITYSDK_OFFSET(0x1818BD80)
#define BGEKBJNHFIB_LDEGEKKEOJB_OFFSET UNITYSDK_OFFSET(0x1818BA70)
#define BGEKBJNHFIB_LFJJEAJKHPF_OFFSET UNITYSDK_OFFSET(0x1818D4A0)
#define BGEKBJNHFIB_LLEENCEBNFM_OFFSET UNITYSDK_OFFSET(0x1818D4F0)
#define BGEKBJNHFIB_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1818B3C0)
#define BGEKBJNHFIB_LPBPJHFDIDJ_OFFSET UNITYSDK_OFFSET(0x1818C000)
#define BGEKBJNHFIB_MDHHFPFALMP_OFFSET UNITYSDK_OFFSET(0x1818DF70)
#define BGEKBJNHFIB_MGHIJKDEBGK_OFFSET UNITYSDK_OFFSET(0x1818B970)
#define BGEKBJNHFIB_MLKEOGLAECN_OFFSET UNITYSDK_OFFSET(0x1818B6D0)
#define BGEKBJNHFIB_MOCJOGEBCGM_OFFSET UNITYSDK_OFFSET(0x1818D010)
#define BGEKBJNHFIB_NLLPCJDNHBA_OFFSET UNITYSDK_OFFSET(0x1818D170)
#define BGEKBJNHFIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1818B590)
#define BGEKBJNHFIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1818B510)

inline static constexpr unsigned int BGEKBJNHFIB_TypeDefinitionIndex = 68403;

class BGEKBJNHFIB : public ::System::Object
{
public:
	static ::Foundation::Unreal::FName* StaticGet_PMOMHKAJLLG()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB_TypeDefinitionIndex)->GetStaticField(0xAAF0);
	}
	static ::Foundation::Unreal::FName* StaticGet_PHNIJKMIEKC()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB_TypeDefinitionIndex)->GetStaticField(0xAAF8);
	}
	static ::Foundation::Unreal::FName* StaticGet_PNPFLDFBIDI()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB_TypeDefinitionIndex)->GetStaticField(0xAB00);
	}
	static ::Foundation::Unreal::FName* StaticGet_DMEEJBBKBIM()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB_TypeDefinitionIndex)->GetStaticField(0xAB08);
	}
	static ::Foundation::Unreal::FName* StaticGet_KKMPEFKFKBP()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB_TypeDefinitionIndex)->GetStaticField(0xAB10);
	}
	static ::Foundation::Unreal::FName* StaticGet_DPOIEFLDHDM()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB_TypeDefinitionIndex)->GetStaticField(0xAB18);
	}
	::System::Collections::Generic::List_1<::System::Object*>* LPGHMNHADFD; // 0x10
	::MoleMole::LevelPerform::LevelSettlementConfig* JHGIBLBPCCG; // 0x18
	::Nap::NapECS::EcsWorld* OLANEHKLFBJ; // 0x20
	::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* CBELOHFOMBD; // 0x28
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x30
	::System::UInt32 PILKCMGIKGB; // 0x38
	::System::Int32 KCGIILHLFOI; // 0x3C
	::System::Single CANECMLEFMG; // 0x40
	::System::Boolean BCEFNFDKFLJ; // 0x44
	::System::Boolean OEDHBCMDNCD; // 0x45
	::System::Byte _padding0[0x2];
	::System::Nullable_1<::System::UInt32> NPBIOMHBOEF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGEKBJNHFIB__CCTOR_OFFSET))();
	}

	::System::Void ILENMDENOMI(::System::String* HJLHEEKLCIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_ILENMDENOMI_OFFSET))(this, HJLHEEKLCIC);
	}

	::System::Void BBHCHHGIPFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_BBHCHHGIPFG_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_LNGEAACMLEP_OFFSET))(this);
	}

	static ::PipelineCamera::WorldScreenCameraData MLKEOGLAECN(::PipelineCamera::FinalCameraData& EKMFHPHGGOO, ::UnityEngine::Vector3& EHCEOEFBBGC, ::PipelineCamera::WorldScreenCameraData& AAAHGNDPJFJ)
	{
		return ((::PipelineCamera::WorldScreenCameraData(*)(::PipelineCamera::FinalCameraData&, ::UnityEngine::Vector3&, ::PipelineCamera::WorldScreenCameraData&))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_MLKEOGLAECN_OFFSET))(EKMFHPHGGOO, EHCEOEFBBGC, AAAHGNDPJFJ);
	}

	static ::System::Void EIGMEGIAKHP(::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* FJOMOCBCEIF, ::BGEKBJNHFIB_IGMCPBCAHED& JCHMNCMCKFC)
	{
		return ((::System::Void(*)(::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>*, ::BGEKBJNHFIB_IGMCPBCAHED&))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_EIGMEGIAKHP_OFFSET))(FJOMOCBCEIF, JCHMNCMCKFC);
	}

	static ::System::Boolean MGHIJKDEBGK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 KNHCKLPPDGE, ::System::UInt32& BPFBFGBNMAJ)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_MGHIJKDEBGK_OFFSET))(BPCOEFHKJDL, KNHCKLPPDGE, BPFBFGBNMAJ);
	}

	::System::Void LDEGEKKEOJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_LDEGEKKEOJB_OFFSET))(this);
	}

	::IECMMPJHDCB AACMGNGMNBA()
	{
		return ((::IECMMPJHDCB(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_AACMGNGMNBA_OFFSET))(this);
	}

	::System::Void HFHEHAOMMKM(::BGEKBJNHFIB_GMFOGCFDOMI NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::BGEKBJNHFIB_GMFOGCFDOMI))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_HFHEHAOMMKM_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void GOCONECDBLM(::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*& CBBIMEBBNGH)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*&))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_GOCONECDBLM_OFFSET))(this, CBBIMEBBNGH);
	}

	::MoleMole::LevelPerform::DirectKillShakeSetting* KFADHKJNGKB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 KNHCKLPPDGE)
	{
		return ((::MoleMole::LevelPerform::DirectKillShakeSetting*(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_KFADHKJNGKB_OFFSET))(this, BPCOEFHKJDL, KNHCKLPPDGE);
	}

	::System::Void LPBPJHFDIDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_LPBPJHFDIDJ_OFFSET))(this);
	}

	::BGEKBJNHFIB_IGMCPBCAHED FONGAIJBLDE()
	{
		return ((::BGEKBJNHFIB_IGMCPBCAHED(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_FONGAIJBLDE_OFFSET))(this);
	}

	static ::System::Void MOCJOGEBCGM(::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* FJOMOCBCEIF, ::BGEKBJNHFIB_IGMCPBCAHED& JCHMNCMCKFC)
	{
		return ((::System::Void(*)(::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>*, ::BGEKBJNHFIB_IGMCPBCAHED&))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_MOCJOGEBCGM_OFFSET))(FJOMOCBCEIF, JCHMNCMCKFC);
	}

	static ::System::Boolean NLLPCJDNHBA(::System::Single HPFIFPNFAGE, ::System::Single MPNDIJOJLCD, ::System::Single JMOGHKHDPCP, ::System::Single NBLMFJGGNOO, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_NLLPCJDNHBA_OFFSET))(HPFIFPNFAGE, MPNDIJOJLCD, JMOGHKHDPCP, NBLMFJGGNOO, FIJOJNHBJBP);
	}

	::System::Void FNNILGMJPEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_FNNILGMJPEG_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid DILCEKLMNPF()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_DILCEKLMNPF_OFFSET))(this);
	}

	::System::Void FCOKKEBHPDA(::JKPHGLJODCB* JFOCNGJBBPF, ::BGEKBJNHFIB_IGMCPBCAHED FBAAGDINFBP)
	{
		return ((::System::Void(*)(::PVOID, ::JKPHGLJODCB*, ::BGEKBJNHFIB_IGMCPBCAHED))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_FCOKKEBHPDA_OFFSET))(this, JFOCNGJBBPF, FBAAGDINFBP);
	}

	::System::Void AMCMJCFNNBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_AMCMJCFNNBL_OFFSET))(this);
	}

	::System::Void LFJJEAJKHPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_LFJJEAJKHPF_OFFSET))(this);
	}

	::System::Void LLEENCEBNFM(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_LLEENCEBNFM_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void FCOKKEBHPDA_1(::JKPHGLJODCB* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JKPHGLJODCB*))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_FCOKKEBHPDA_1_OFFSET))(this, JFOCNGJBBPF);
	}

	::PipelineCamera::ScopedDelegateHandle MDHHFPFALMP()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_MDHHFPFALMP_OFFSET))(this);
	}

	static ::System::Boolean GPIKKCPKIMF(::Nap::NapECS::EcsWorld*& BPCOEFHKJDL, ::System::UInt32& KNHCKLPPDGE, ::System::Nullable_1<::System::UInt32>& LPDKPGPADIP, ::System::Boolean& GNEOIEMBGHL)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*&, ::System::UInt32&, ::System::Nullable_1<::System::UInt32>&, ::System::Boolean&))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_GPIKKCPKIMF_OFFSET))(BPCOEFHKJDL, KNHCKLPPDGE, LPDKPGPADIP, GNEOIEMBGHL);
	}
};

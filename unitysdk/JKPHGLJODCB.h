#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIJGLBFHONB.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceContext.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class CAFHGNJFBKC;
namespace Foundation { template <typename T> class ReferenceValue_1; }
namespace MoleMole { class AdvancedCollisionConfigData; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::SubModule { template <typename T> class CameraSequenceCollectionPlayer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define JKPHGLJODCB_AKEHDIPEHCB_OFFSET UNITYSDK_OFFSET(0x19EE45B0)
#define JKPHGLJODCB_BGMBGIKICPB_OFFSET UNITYSDK_OFFSET(0x19EE4A60)
#define JKPHGLJODCB_CBHAHPCKNBF_OFFSET UNITYSDK_OFFSET(0x19EE3CD0)
#define JKPHGLJODCB_CMLFDHOKJNK_OFFSET UNITYSDK_OFFSET(0x19EE3E00)
#define JKPHGLJODCB_CNDEGJADKAA_OFFSET UNITYSDK_OFFSET(0x19EE3A10)
#define JKPHGLJODCB_DCCPDBIAMJE_OFFSET UNITYSDK_OFFSET(0x19EE40E0)
#define JKPHGLJODCB_FGGPHDAHAAN_OFFSET UNITYSDK_OFFSET(0x19EE4B80)
#define JKPHGLJODCB_FINOEFPECNF_OFFSET UNITYSDK_OFFSET(0x19EE45D0)
#define JKPHGLJODCB_FKGMMMMGJJI_OFFSET UNITYSDK_OFFSET(0x19EE3EA0)
#define JKPHGLJODCB_GKPNELJFHOH_OFFSET UNITYSDK_OFFSET(0x19EE3C40)
#define JKPHGLJODCB_HCMMOCJEHNN_OFFSET UNITYSDK_OFFSET(0x19EE4490)
#define JKPHGLJODCB_HHMBFGCPNEJ_OFFSET UNITYSDK_OFFSET(0x19EE4050)
#define JKPHGLJODCB_HJHDGMPKCEJ_OFFSET UNITYSDK_OFFSET(0x19EE4520)
#define JKPHGLJODCB_HPHKJPOJEKN_OFFSET UNITYSDK_OFFSET(0x19EE4380)
#define JKPHGLJODCB_IGBPAOAHHPA_OFFSET UNITYSDK_OFFSET(0x19EE3DE0)
#define JKPHGLJODCB_LFOOCECKIHE_OFFSET UNITYSDK_OFFSET(0x19EE4750)
#define JKPHGLJODCB_OKHJKCPHNOM_OFFSET UNITYSDK_OFFSET(0x19EE4470)
#define JKPHGLJODCB_PDHMNODFFAB_OFFSET UNITYSDK_OFFSET(0x19EE4C70)
#define JKPHGLJODCB_PGGBNOMBKOA_OFFSET UNITYSDK_OFFSET(0x19EE4660)
#define JKPHGLJODCB_PIGELJIFCOI_OFFSET UNITYSDK_OFFSET(0x19EE3A90)
#define JKPHGLJODCB_PIJMEADBNOA_OFFSET UNITYSDK_OFFSET(0x19EE4C90)
#define JKPHGLJODCB_PKDEJAMKCMP_OFFSET UNITYSDK_OFFSET(0x19EE47F0)
#define JKPHGLJODCB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE38A0)

inline static constexpr unsigned int JKPHGLJODCB_TypeDefinitionIndex = 77276;

class JKPHGLJODCB : public ::PipelineCamera::CameraSequence::CameraSequenceContext
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* OMGFLCMLFDK; // 0x60
	::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* FJBGHEAEMIA; // 0x68
	::BIJGLBFHONB DOFOPOPAFBD; // 0x70
	::CAFHGNJFBKC* DAMJCEOHPDM; // 0x98
	::Foundation::ReferenceValue_1<::System::Single>* JEAANBBEIAC; // 0xA0
	::Foundation::ReferenceValue_1<::System::Single>* DKJIHDDENKD; // 0xA8
	::CAFHGNJFBKC* PFAACMKNJPG; // 0xB0
	::Foundation::ReferenceValue_1<::UnityEngine::Vector3>* FMBHMCCJEEK; // 0xB8
	::Nap::NapECS::EcsWorld* JKBABHFPPED; // 0xC0
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KOLAAPOJLOI; // 0xC8
	::System::Int32 LAOFEFHOEMD; // 0xD0
	::System::Single KKGNOHMJKLL; // 0xD4
	::Foundation::Unreal::FTransform GFMELMBLCCE; // 0xD8
	::PipelineCamera::WorldBasicCameraData ILIOFNPMABP; // 0xF8
	::System::Boolean EDGPDMHCJHA; // 0x124
	::System::Boolean IPNALDGEEHG; // 0x125
	::System::Boolean AHIAEPHLHFN; // 0x126
	::System::Byte _padding0[0x1];
	::Foundation::Unreal::FTransform OJDBDFENLEB; // 0x128
	::System::Int32 BBHCFMNABON; // 0x148
	::System::Single OCPGPAOKBDL; // 0x14C
	::System::Single PABNOHBKMOD; // 0x150
	::System::Single PKLLLCPHNPM; // 0x154

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB__CTOR_OFFSET))(this);
	}

	::System::Single CNDEGJADKAA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_CNDEGJADKAA_OFFSET))(this);
	}

	::UnityEngine::Vector3 PIGELJIFCOI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_PIGELJIFCOI_OFFSET))(this);
	}

	::MoleMole::AdvancedCollisionConfigData* CBHAHPCKNBF()
	{
		return ((::MoleMole::AdvancedCollisionConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_CBHAHPCKNBF_OFFSET))(this);
	}

	::System::Boolean IGBPAOAHHPA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_IGBPAOAHHPA_OFFSET))(this);
	}

	::UnityEngine::Vector3 CMLFDHOKJNK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_CMLFDHOKJNK_OFFSET))(this);
	}

	::UnityEngine::Vector3 FKGMMMMGJJI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_FKGMMMMGJJI_OFFSET))(this);
	}

	::UnityEngine::Quaternion HHMBFGCPNEJ()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_HHMBFGCPNEJ_OFFSET))(this);
	}

	static ::System::Void DCCPDBIAMJE(::CAFHGNJFBKC* PDPOEAKNMNB, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::Int32& JAOJEDCCMND, ::Foundation::Unreal::FTransform& CBDMOGKMJNH, ::System::Single& JMOGHKHDPCP)
	{
		return ((::System::Void(*)(::CAFHGNJFBKC*, ::Nap::NapECS::EcsWorld*, ::System::Int32&, ::Foundation::Unreal::FTransform&, ::System::Single&))((::PBYTE)hIl2Cpp + JKPHGLJODCB_DCCPDBIAMJE_OFFSET))(PDPOEAKNMNB, BPCOEFHKJDL, JAOJEDCCMND, CBDMOGKMJNH, JMOGHKHDPCP);
	}

	::System::UInt32 HPHKJPOJEKN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_HPHKJPOJEKN_OFFSET))(this);
	}

	::UnityEngine::Vector3 OKHJKCPHNOM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_OKHJKCPHNOM_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* HCMMOCJEHNN()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_HCMMOCJEHNN_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* HJHDGMPKCEJ()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_HJHDGMPKCEJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 AKEHDIPEHCB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_AKEHDIPEHCB_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* FINOEFPECNF()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_FINOEFPECNF_OFFSET))(this);
	}

	::System::UInt32 PGGBNOMBKOA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_PGGBNOMBKOA_OFFSET))(this);
	}

	::UnityEngine::Vector3 LFOOCECKIHE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_LFOOCECKIHE_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData PKDEJAMKCMP()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_PKDEJAMKCMP_OFFSET))(this);
	}

	::System::Single BGMBGIKICPB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_BGMBGIKICPB_OFFSET))(this);
	}

	::UnityEngine::Quaternion GKPNELJFHOH()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_GKPNELJFHOH_OFFSET))(this);
	}

	::System::Single FGGPHDAHAAN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_FGGPHDAHAAN_OFFSET))(this);
	}

	::System::Boolean PDHMNODFFAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_PDHMNODFFAB_OFFSET))(this);
	}

	::System::Single PIJMEADBNOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPHGLJODCB_PIJMEADBNOA_OFFSET))(this);
	}
};

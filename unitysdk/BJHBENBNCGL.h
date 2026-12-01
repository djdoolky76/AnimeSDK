#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJHBENBNCGL_LKINGLLHKLG.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/Foundation/Variable_2.h"
#include "unitysdk/MoleMole/InLevelMultiChatConfig.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceContext.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/Foundation/ObjectHandle.h"
#include "unitysdk/PMECMKJPJNA.h"
#include "unitysdk/System/Nullable_1.h"

class BADPFLHANCK;
class DFDHDLLMEMC;
class HOEKHFLFOMO;
namespace Foundation { template <typename T> class ObjectProxy_1; }
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { template <typename T> class ICameraSequenceCollection_1; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define BJHBENBNCGL_AAEGONDBFAK_OFFSET UNITYSDK_OFFSET(0x137732D0)
#define BJHBENBNCGL_BCHFHJOJLLM_OFFSET UNITYSDK_OFFSET(0x13773CF0)
#define BJHBENBNCGL_CIINKICOPAF_OFFSET UNITYSDK_OFFSET(0x13772F30)
#define BJHBENBNCGL_DGIGBHDJIDN_OFFSET UNITYSDK_OFFSET(0x13773C40)
#define BJHBENBNCGL_DHBDNALNDAB_OFFSET UNITYSDK_OFFSET(0x13773FC0)
#define BJHBENBNCGL_DNKFHNBHJHA_OFFSET UNITYSDK_OFFSET(0x13773200)
#define BJHBENBNCGL_EJDBLNCNPII_OFFSET UNITYSDK_OFFSET(0x13773D10)
#define BJHBENBNCGL_EPBJKKMOCEG_OFFSET UNITYSDK_OFFSET(0x13772E80)
#define BJHBENBNCGL_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x13772C70)
#define BJHBENBNCGL_GFCAHNLACDG_OFFSET UNITYSDK_OFFSET(0x13773070)
#define BJHBENBNCGL_GJEDPIINPBD_OFFSET UNITYSDK_OFFSET(0x13770590)
#define BJHBENBNCGL_GLHDJDOPOPD_OFFSET UNITYSDK_OFFSET(0x13772F20)
#define BJHBENBNCGL_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x13773DB0)
#define BJHBENBNCGL_HJGHPOCIILE_OFFSET UNITYSDK_OFFSET(0x13773C50)
#define BJHBENBNCGL_IGBJPLONOJB_1_OFFSET UNITYSDK_OFFSET(0x13772D40)
#define BJHBENBNCGL_IGBJPLONOJB_2_OFFSET UNITYSDK_OFFSET(0x13772D90)
#define BJHBENBNCGL_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x13772CE0)
#define BJHBENBNCGL_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x137724E0)
#define BJHBENBNCGL_LBBGLODFOAF_OFFSET UNITYSDK_OFFSET(0x13773260)
#define BJHBENBNCGL_MDOIJNOCBHD_OFFSET UNITYSDK_OFFSET(0x13773130)
#define BJHBENBNCGL_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x13770860)
#define BJHBENBNCGL_MOHNLKNAPFK_OFFSET UNITYSDK_OFFSET(0x137705B0)
#define BJHBENBNCGL_NGFCKIKFKLD_OFFSET UNITYSDK_OFFSET(0x137730D0)
#define BJHBENBNCGL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13772DE0)
#define BJHBENBNCGL_PCOBABAPFLM_OFFSET UNITYSDK_OFFSET(0x13773190)
#define BJHBENBNCGL_PKDEJAMKCMP_OFFSET UNITYSDK_OFFSET(0x137737F0)
#define BJHBENBNCGL_POBGNHHDNCD_OFFSET UNITYSDK_OFFSET(0x137731F0)
#define BJHBENBNCGL_RELEASE_OFFSET UNITYSDK_OFFSET(0x13772BE0)
#define BJHBENBNCGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13772E20)
#define BJHBENBNCGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1376FEA0)

inline static constexpr unsigned int BJHBENBNCGL_TypeDefinitionIndex = 69643;

class BJHBENBNCGL : public ::PipelineCamera::CameraSequence::CameraSequenceContext
{
public:
	static ::Foundation::Unreal::FName* StaticGet_JAHOFMHHCEL()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(BJHBENBNCGL_TypeDefinitionIndex)->GetStaticField(0x11AA0);
	}
	// static const ::System::Single HFHLNENDPDO; // 0x0
	::Foundation::Variable_2<::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>> GCOGEBKNEJH; // 0x60
	::System::Byte _padding0[0x38];
	::System::Action_1<::System::Object*>* DFDIFIHOIMO; // 0xA0
	::BADPFLHANCK* GCMPLICMOOE; // 0xA8
	::HOEKHFLFOMO* PPPPGDPHABK; // 0xB0
	::Nap::NapECS::EcsWorld* JKBABHFPPED; // 0xB8
	::Foundation::ObjectProxy_1<::BJHBENBNCGL*>* EPIKAIFGFMN; // 0xC0
	::Il2CppArray<::System::UInt32>* GGPIJBBKLBP; // 0xC8
	::BJHBENBNCGL_LKINGLLHKLG DECNGEACEBL; // 0xD0
	::System::Byte _padding1[0x3];
	::MoleMole::InLevelMultiChatConfig AHFMCINDKJN; // 0xD4
	::System::UInt32 NHGDNAKDLLE; // 0xE0
	::PipelineCamera::WorldBasicCameraData ILIOFNPMABP; // 0xE4

	::System::Void _ctor(::HOEKHFLFOMO* DBJFCEKLKBL, ::MoleMole::InLevelMultiChatConfig DLKAOGKGIGH, ::System::UInt32 KNHCKLPPDGE, ::Nap::NapECS::EcsWorld* IHGAPIPJMJO)
	{
		return ((::System::Void(*)(::PVOID, ::HOEKHFLFOMO*, ::MoleMole::InLevelMultiChatConfig, ::System::UInt32, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BJHBENBNCGL__CTOR_OFFSET))(this, DBJFCEKLKBL, DLKAOGKGIGH, KNHCKLPPDGE, IHGAPIPJMJO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJHBENBNCGL__CCTOR_OFFSET))();
	}

	::System::Int32 GJEDPIINPBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_GJEDPIINPBD_OFFSET))(this);
	}

	::System::Boolean MOHNLKNAPFK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_MOHNLKNAPFK_OFFSET))(this);
	}

	::System::Void MHPACIPADJO(::System::Nullable_1<::System::Boolean> JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + BJHBENBNCGL_MHPACIPADJO_OFFSET))(this, JDFKDBBKJBI);
	}

	::System::Boolean ILENMDENOMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_ILENMDENOMI_OFFSET))(this);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_RELEASE_OFFSET))(this);
	}

	::Foundation::ObjectHandle get_Handle()
	{
		return ((::Foundation::ObjectHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_GET_HANDLE_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::PipelineCamera::WorldBasicCameraData& MBEGGHCLOND, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BJHBENBNCGL_IGBJPLONOJB_OFFSET))(this, MBEGGHCLOND, BJCKCDIOOCC);
	}

	::System::Void IGBJPLONOJB_1(::System::Func_1<::PipelineCamera::WorldBasicCameraData>* KOOCEKNKGOL, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BJHBENBNCGL_IGBJPLONOJB_1_OFFSET))(this, KOOCEKNKGOL, BJCKCDIOOCC);
	}

	::System::Void IGBJPLONOJB_2(::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>* BKHPHOIMFML, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BJHBENBNCGL_IGBJPLONOJB_2_OFFSET))(this, BKHPHOIMFML, BJCKCDIOOCC);
	}

	::System::Void OCBKAGJIFII(::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BJHBENBNCGL_OCBKAGJIFII_OFFSET))(this, BJCKCDIOOCC);
	}

	::System::Action* EPBJKKMOCEG()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_EPBJKKMOCEG_OFFSET))(this);
	}

	::System::Single GLHDJDOPOPD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_GLHDJDOPOPD_OFFSET))(this);
	}

	::System::Void CIINKICOPAF(::DFDHDLLMEMC* DBFODMCEOCD)
	{
		return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + BJHBENBNCGL_CIINKICOPAF_OFFSET))(this, DBFODMCEOCD);
	}

	::System::Boolean GFCAHNLACDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_GFCAHNLACDG_OFFSET))(this);
	}

	::System::Boolean NGFCKIKFKLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_NGFCKIKFKLD_OFFSET))(this);
	}

	::PipelineCamera::CameraSequence::ICameraSequenceCollection_1<::PipelineCamera::WorldBasicCameraData>* MDOIJNOCBHD()
	{
		return ((::PipelineCamera::CameraSequence::ICameraSequenceCollection_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_MDOIJNOCBHD_OFFSET))(this);
	}

	::System::Boolean PCOBABAPFLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_PCOBABAPFLM_OFFSET))(this);
	}

	::System::Single POBGNHHDNCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_POBGNHHDNCD_OFFSET))(this);
	}

	::System::Boolean DNKFHNBHJHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_DNKFHNBHJHA_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData LBBGLODFOAF(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + BJHBENBNCGL_LBBGLODFOAF_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::MoleMole::InLevelMultiChatConfig AAEGONDBFAK(::System::String* OADGGOIJEJB, ::MoleMole::InLevelMultiChatConfig AAAHGNDPJFJ)
	{
		return ((::MoleMole::InLevelMultiChatConfig(*)(::System::String*, ::MoleMole::InLevelMultiChatConfig))((::PBYTE)hIl2Cpp + BJHBENBNCGL_AAEGONDBFAK_OFFSET))(OADGGOIJEJB, AAAHGNDPJFJ);
	}

	::PipelineCamera::WorldBasicCameraData PKDEJAMKCMP()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_PKDEJAMKCMP_OFFSET))(this);
	}

	::System::Single DGIGBHDJIDN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_DGIGBHDJIDN_OFFSET))(this);
	}

	::System::Action* HJGHPOCIILE()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_HJGHPOCIILE_OFFSET))(this);
	}

	::Il2CppArray<::PMECMKJPJNA>* BCHFHJOJLLM()
	{
		return ((::Il2CppArray<::PMECMKJPJNA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_BCHFHJOJLLM_OFFSET))(this);
	}

	::System::Void EJDBLNCNPII(::PipelineCamera::WorldBasicCameraData& MBEGGHCLOND, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BJHBENBNCGL_EJDBLNCNPII_OFFSET))(this, MBEGGHCLOND, BJCKCDIOOCC);
	}

	static ::BJHBENBNCGL* HAICBGJDCMB(::HOEKHFLFOMO* BKEJKCDFKHE)
	{
		return ((::BJHBENBNCGL*(*)(::HOEKHFLFOMO*))((::PBYTE)hIl2Cpp + BJHBENBNCGL_HAICBGJDCMB_OFFSET))(BKEJKCDFKHE);
	}

	::System::Action* DHBDNALNDAB()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_DHBDNALNDAB_OFFSET))(this);
	}
};

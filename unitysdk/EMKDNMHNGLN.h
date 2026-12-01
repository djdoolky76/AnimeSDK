#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceContext.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace Nap::NapECS { class EcsWorld; }

#define EMKDNMHNGLN_BPJIKAAIMFI_OFFSET UNITYSDK_OFFSET(0x154D7C40)
#define EMKDNMHNGLN_CNDEGJADKAA_OFFSET UNITYSDK_OFFSET(0x154D7B40)
#define EMKDNMHNGLN_DNKMIMNALAN_OFFSET UNITYSDK_OFFSET(0x154D7660)
#define EMKDNMHNGLN_DNLHLACNHFA_OFFSET UNITYSDK_OFFSET(0x154D7650)
#define EMKDNMHNGLN_EFHJGPNNHCG_OFFSET UNITYSDK_OFFSET(0x154D7B10)
#define EMKDNMHNGLN_FEHFEDPKCHJ_OFFSET UNITYSDK_OFFSET(0x154D7B20)
#define EMKDNMHNGLN_GHPKFLJDHKD_OFFSET UNITYSDK_OFFSET(0x154D7670)
#define EMKDNMHNGLN_GOHMMAGJNBE_OFFSET UNITYSDK_OFFSET(0x154D7B30)
#define EMKDNMHNGLN_IADIHDAAJLK_OFFSET UNITYSDK_OFFSET(0x154D7680)
#define EMKDNMHNGLN_IGBPAOAHHPA_OFFSET UNITYSDK_OFFSET(0x154D76A0)
#define EMKDNMHNGLN_MDKEJEEGPHO_OFFSET UNITYSDK_OFFSET(0x154D7C30)
#define EMKDNMHNGLN_PEOELFENNNP_OFFSET UNITYSDK_OFFSET(0x154D7690)
#define EMKDNMHNGLN_PGGBNOMBKOA_OFFSET UNITYSDK_OFFSET(0x154D7640)
#define EMKDNMHNGLN_PIJMEADBNOA_OFFSET UNITYSDK_OFFSET(0x154D7BC0)
#define EMKDNMHNGLN_PKDEJAMKCMP_OFFSET UNITYSDK_OFFSET(0x154D76C0)
#define EMKDNMHNGLN_PLDIPMCDPFJ_OFFSET UNITYSDK_OFFSET(0x154D7BB0)
#define EMKDNMHNGLN__CTOR_OFFSET UNITYSDK_OFFSET(0x154D71F0)

inline static constexpr unsigned int EMKDNMHNGLN_TypeDefinitionIndex = 86517;

class EMKDNMHNGLN : public ::PipelineCamera::CameraSequence::CameraSequenceContext
{
public:
	::Nap::NapECS::EcsWorld* _BEMJGIKMIPB_k__BackingField; // 0x60
	::System::UInt32 _CHFADGCHONP_k__BackingField; // 0x68
	::System::Boolean _JCIHJCHONLF_k__BackingField; // 0x6C
	::System::Boolean _NHJGGBAHCJC_k__BackingField; // 0x6D
	::System::Byte _padding0[0x2];
	::System::UInt32 _PBNODHOOMFN_k__BackingField; // 0x70
	::System::Single _PMHDDODEKPN_k__BackingField; // 0x74
	::PipelineCamera::WorldBasicCameraData ILIOFNPMABP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN__CTOR_OFFSET))(this);
	}

	::System::UInt32 PGGBNOMBKOA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_PGGBNOMBKOA_OFFSET))(this);
	}

	::System::Void DNLHLACNHFA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_DNLHLACNHFA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DNKMIMNALAN(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_DNKMIMNALAN_OFFSET))(this, HNKPIJBBEMN);
	}

	::Nap::NapECS::EcsWorld* GHPKFLJDHKD()
	{
		return ((::Nap::NapECS::EcsWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_GHPKFLJDHKD_OFFSET))(this);
	}

	::System::Void IADIHDAAJLK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_IADIHDAAJLK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PEOELFENNNP(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_PEOELFENNNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IGBPAOAHHPA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_IGBPAOAHHPA_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData PKDEJAMKCMP()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_PKDEJAMKCMP_OFFSET))(this);
	}

	::System::Single EFHJGPNNHCG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_EFHJGPNNHCG_OFFSET))(this);
	}

	::System::Boolean FEHFEDPKCHJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_FEHFEDPKCHJ_OFFSET))(this);
	}

	::System::UInt32 GOHMMAGJNBE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_GOHMMAGJNBE_OFFSET))(this);
	}

	::System::Single CNDEGJADKAA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_CNDEGJADKAA_OFFSET))(this);
	}

	::System::Void PLDIPMCDPFJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_PLDIPMCDPFJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single PIJMEADBNOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_PIJMEADBNOA_OFFSET))(this);
	}

	::System::Void MDKEJEEGPHO(::Nap::NapECS::EcsWorld* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_MDKEJEEGPHO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BPJIKAAIMFI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKDNMHNGLN_BPJIKAAIMFI_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/PipelineCamera/EulerRotation.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define HBJGJMEFAMD_ABGBFGJPCIG_OFFSET UNITYSDK_OFFSET(0x805600)
#define HBJGJMEFAMD_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x805B90)
#define HBJGJMEFAMD_AHENPHFDFGF_OFFSET UNITYSDK_OFFSET(0x805B60)
#define HBJGJMEFAMD_AKIEIKIBFLC_OFFSET UNITYSDK_OFFSET(0x805BA0)
#define HBJGJMEFAMD_BFGALJLGDPM_OFFSET UNITYSDK_OFFSET(0x8056F0)
#define HBJGJMEFAMD_BMMKHOLFJKO_OFFSET UNITYSDK_OFFSET(0x805B70)
#define HBJGJMEFAMD_DPELKFKLDLH_OFFSET UNITYSDK_OFFSET(0x8059A0)
#define HBJGJMEFAMD_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x805810)
#define HBJGJMEFAMD_GKOCJEPGPHN_OFFSET UNITYSDK_OFFSET(0x805B80)
#define HBJGJMEFAMD_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x1686F190)
#define HBJGJMEFAMD_HMPKLHGFBAF_OFFSET UNITYSDK_OFFSET(0x805550)
#define HBJGJMEFAMD_IIGNMFMPCFN_OFFSET UNITYSDK_OFFSET(0x805880)
#define HBJGJMEFAMD_JHACGMKEGIB_OFFSET UNITYSDK_OFFSET(0x805810)
#define HBJGJMEFAMD_JOJOMFFKDAM_OFFSET UNITYSDK_OFFSET(0x1686EA60)
#define HBJGJMEFAMD_KNEFCDKMKOG_OFFSET UNITYSDK_OFFSET(0x8058A0)
#define HBJGJMEFAMD_LMDLCGBGOHN_OFFSET UNITYSDK_OFFSET(0x805530)
#define HBJGJMEFAMD_NFKOLLIHFAG_OFFSET UNITYSDK_OFFSET(0x805800)
#define HBJGJMEFAMD_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x805990)
#define HBJGJMEFAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x805420)

inline static constexpr unsigned int HBJGJMEFAMD_TypeDefinitionIndex = 67897;

struct alignas(8) HBJGJMEFAMD
{
	::Foundation::Variable_1<::UnityEngine::Vector3> DMPEIOOBENI; // 0x10
	::System::Byte _padding0[0x18];
	::Foundation::Clamped_1<::System::Single> CPMFFGDJJBN; // 0x30
	::System::Byte _padding1[0x10];
	::Foundation::Clamped_1<::System::Single> AHKDMINOJCF; // 0x48
	::System::Byte _padding2[0x10];
	::PipelineCamera::EulerRotation CJONJLJOAEH; // 0x60
	::System::Single NBLAIJNAPLB; // 0xA8
	::System::Boolean NPCEHBLAFAD; // 0xAC
	::System::Byte _padding3[0x3];
	::System::Int32 NAJODOEHNAJ; // 0xB0
	::System::Single JMFLPCNPAHN; // 0xB4

	::System::Void _ctor(::Foundation::Variable_1<::UnityEngine::Vector3> ICOCPFFHGOE, ::Foundation::Clamped_1<::System::Single> PIFHCPALNDI, ::Foundation::Clamped_1<::System::Single> NBLMFJGGNOO, ::PipelineCamera::EulerRotation GPFCLIJHAMB, ::System::Single BMANKPLIIOD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Variable_1<::UnityEngine::Vector3>, ::Foundation::Clamped_1<::System::Single>, ::Foundation::Clamped_1<::System::Single>, ::PipelineCamera::EulerRotation, ::System::Single))((::PBYTE)hIl2Cpp + HBJGJMEFAMD__CTOR_OFFSET))(this, ICOCPFFHGOE, PIFHCPALNDI, NBLMFJGGNOO, GPFCLIJHAMB, BMANKPLIIOD);
	}

	::UnityEngine::Quaternion LMDLCGBGOHN()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_LMDLCGBGOHN_OFFSET))(this);
	}

	::System::Single HMPKLHGFBAF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_HMPKLHGFBAF_OFFSET))(this);
	}

	::System::Void ABGBFGJPCIG(::Foundation::Unreal::Interval_1<::System::Single> MNNIBNNJNAC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_ABGBFGJPCIG_OFFSET))(this, MNNIBNNJNAC);
	}

	::System::Void BFGALJLGDPM(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH, ::System::Single ILAJHMJNGBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_BFGALJLGDPM_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH, ILAJHMJNGBD);
	}

	::System::Single NFKOLLIHFAG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_NFKOLLIHFAG_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void IIGNMFMPCFN(::Foundation::Unreal::Interval_1<::System::Single> OKEPLBMLEBF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_IIGNMFMPCFN_OFFSET))(this, OKEPLBMLEBF);
	}

	::System::Void KNEFCDKMKOG(::System::Single BKFLPMPOCII, ::Foundation::Unreal::Interval_1<::System::Single> MNNIBNNJNAC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_KNEFCDKMKOG_OFFSET))(this, BKFLPMPOCII, MNNIBNNJNAC);
	}

	::System::Void PIPHKLDPEFI(::System::Single APEHEPFBIBB, ::System::Single NBLMFJGGNOO, ::System::Single BKFLPMPOCII, ::System::Single BMANKPLIIOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_PIPHKLDPEFI_OFFSET))(this, APEHEPFBIBB, NBLMFJGGNOO, BKFLPMPOCII, BMANKPLIIOD);
	}

	::System::Void DPELKFKLDLH(::System::Single ODOPGJPHIMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_DPELKFKLDLH_OFFSET))(this, ODOPGJPHIMB);
	}

	::System::Void AHENPHFDFGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_AHENPHFDFGF_OFFSET))(this);
	}

	::System::Void BMMKHOLFJKO(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH, ::System::Single ILAJHMJNGBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_BMMKHOLFJKO_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH, ILAJHMJNGBD);
	}

	/*
	static ::PipelineCamera::WorldBasicCameraData HGNEECBEHOO(::HBJGJMEFAMD NLIGAOIEMNM)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::HBJGJMEFAMD))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_HGNEECBEHOO_OFFSET))(NLIGAOIEMNM);
	}
	*/

	::System::Void GKOCJEPGPHN(::System::Single JBIMCGGFFHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_GKOCJEPGPHN_OFFSET))(this, JBIMCGGFFHH);
	}

	::System::Void AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::UnityEngine::Quaternion JHACGMKEGIB()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_JHACGMKEGIB_OFFSET))(this);
	}

	static ::System::Boolean JOJOMFFKDAM(::System::Single& APNOIPAIIPA, ::System::Int32& NNHECEMIHGK)
	{
		return ((::System::Boolean(*)(::System::Single&, ::System::Int32&))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_JOJOMFFKDAM_OFFSET))(APNOIPAIIPA, NNHECEMIHGK);
	}

	::PipelineCamera::WorldBasicCameraData AKIEIKIBFLC()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJGJMEFAMD_AKIEIKIBFLC_OFFSET))(this);
	}
};

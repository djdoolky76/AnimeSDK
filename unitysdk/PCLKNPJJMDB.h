#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace UnityEngine { class AnimationCurve; }

#define PCLKNPJJMDB_BBBAGBHKFFP_OFFSET UNITYSDK_OFFSET(0x1505ED30)
#define PCLKNPJJMDB_GCPNOONECGE_OFFSET UNITYSDK_OFFSET(0x1505EB90)
#define PCLKNPJJMDB_JHMLHJAPAOH_OFFSET UNITYSDK_OFFSET(0x1505E060)
#define PCLKNPJJMDB_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x7C9F00)
#define PCLKNPJJMDB_OHOJFBIBJAK_OFFSET UNITYSDK_OFFSET(0x1505EB40)
#define PCLKNPJJMDB_ONPGMKKPAGH_OFFSET UNITYSDK_OFFSET(0x1505ED10)

inline static constexpr unsigned int PCLKNPJJMDB_TypeDefinitionIndex = 51189;

struct alignas(8) PCLKNPJJMDB
{
	::System::Single NBFOIBFBLPM; // 0x10
	::System::Single KPBCBJBGHMA; // 0x14
	::UnityEngine::Vector3 NBDEDLBADON; // 0x18
	::System::Byte _padding0[0x4];
	::Il2CppArray<::UnityEngine::Vector3>* ONIAFJDIMHB; // 0x28
	::System::Single CHJPIEAOPAO; // 0x30
	::System::Single LCCKDOJCGJJ; // 0x34
	::System::Single HMEABLDHMPK; // 0x38
	::System::Single HGNMFAOLIEI; // 0x3C
	::System::Boolean NKCBGHMBMOM; // 0x40
	::System::Boolean MDNKIFPLNGE; // 0x41
	::System::Byte _padding1[0x6];
	::UnityEngine::AnimationCurve* NMGMJJDCMIF; // 0x48

	static ::System::Single JHMLHJAPAOH(::UnityEngine::Vector3 AGHFCDDGLKP, ::UnityEngine::Vector3 IGPBFALOHMB, ::System::Single IIJILLBLPPG, ::System::Boolean MLOJCPMALLK, ::System::Boolean DMOMBMGDFPH)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PCLKNPJJMDB_JHMLHJAPAOH_OFFSET))(AGHFCDDGLKP, IGPBFALOHMB, IIJILLBLPPG, MLOJCPMALLK, DMOMBMGDFPH);
	}

	::PipelineCamera::WorldBasicCameraData MLJONBMPIOD()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + PCLKNPJJMDB_MLJONBMPIOD_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 OHOJFBIBJAK(::UnityEngine::Vector3 AGHFCDDGLKP, ::UnityEngine::Vector3 IGPBFALOHMB, ::System::Single GAIBLICHEMB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + PCLKNPJJMDB_OHOJFBIBJAK_OFFSET))(AGHFCDDGLKP, IGPBFALOHMB, GAIBLICHEMB);
	}

	static ::UnityEngine::Vector3 GCPNOONECGE(::Il2CppArray<::UnityEngine::Vector3>* HLEDCEAKLDA, ::UnityEngine::Vector3 AGHFCDDGLKP)
	{
		return ((::UnityEngine::Vector3(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCLKNPJJMDB_GCPNOONECGE_OFFSET))(HLEDCEAKLDA, AGHFCDDGLKP);
	}

	static ::System::Single ONPGMKKPAGH(::UnityEngine::Vector3 AGHFCDDGLKP, ::UnityEngine::Vector3 IGPBFALOHMB, ::UnityEngine::AnimationCurve* BKCDIEDAJLF)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCLKNPJJMDB_ONPGMKKPAGH_OFFSET))(AGHFCDDGLKP, IGPBFALOHMB, BKCDIEDAJLF);
	}

	static ::System::Single BBBAGBHKFFP(::System::Single MPNDIJOJLCD, ::System::Single NBLMFJGGNOO, ::System::Single JMOGHKHDPCP, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCLKNPJJMDB_BBBAGBHKFFP_OFFSET))(MPNDIJOJLCD, NBLMFJGGNOO, JMOGHKHDPCP, FIJOJNHBJBP);
	}
};

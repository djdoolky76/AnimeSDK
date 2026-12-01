#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGBKDFNOMDI.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/Foundation/Variable_2.h"
#include "unitysdk/PipelineCamera/AnisotropyVelocityBasedFloatDamper_2.h"
#include "unitysdk/PipelineCamera/CriticalSpringDamper.h"
#include "unitysdk/PipelineCamera/PositionAxisDecomposer.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define KAIEBFCBNII_GABAAHCHMEC_OFFSET UNITYSDK_OFFSET(0x663680)
#define KAIEBFCBNII_GNCNPPCEOIH_OFFSET UNITYSDK_OFFSET(0x663600)
#define KAIEBFCBNII_LJFFIIMMMFA_OFFSET UNITYSDK_OFFSET(0x601D10)
#define KAIEBFCBNII_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x6636C0)
#define KAIEBFCBNII_NCLLNEFAGDG_OFFSET UNITYSDK_OFFSET(0x663620)
#define KAIEBFCBNII_ONAKBBBPJDH_OFFSET UNITYSDK_OFFSET(0x663650)
#define KAIEBFCBNII__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B80DC0)

inline static constexpr unsigned int KAIEBFCBNII_TypeDefinitionIndex = 48290;

struct alignas(8) KAIEBFCBNII
{
	static ::PipelineCamera::PositionAxisDecomposer* StaticGet_KMDHGDCJLMF()
	{
		return (::PipelineCamera::PositionAxisDecomposer*)Il2CppClass::FromTypeDefinitionIndex(KAIEBFCBNII_TypeDefinitionIndex)->GetStaticField(0x11D90);
	}
	::Foundation::Variable_1<::UnityEngine::Vector3> BCNNCIGHHPG; // 0x10
	::System::Byte _padding0[0x18];
	::System::Single IDMFGDAIPNJ; // 0x30
	::System::Single JCEHHDGMGLF; // 0x34
	::UnityEngine::LayerMask NKFMKGENPIL; // 0x38
	::UnityEngine::RaycastHit OFHOCMHAPEK; // 0x3C
	::Foundation::Variable_2<::UnityEngine::Vector3, ::FGBKDFNOMDI> HIINKANAJEC; // 0x70
	::System::Byte _padding1[0x18];
	::PipelineCamera::AnisotropyVelocityBasedFloatDamper_2<::PipelineCamera::CriticalSpringDamper, ::PipelineCamera::CriticalSpringDamper> EGCMGEJHCDB; // 0x90

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAIEBFCBNII__CCTOR_OFFSET))();
	}

	::System::Void GNCNPPCEOIH(::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>* EPKNPIABJKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + KAIEBFCBNII_GNCNPPCEOIH_OFFSET))(this, EPKNPIABJKN);
	}

	::System::Boolean NCLLNEFAGDG(::UnityEngine::Vector3 GILNOMKDINE, ::UnityEngine::RaycastHit& KKGDOADKNJL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + KAIEBFCBNII_NCLLNEFAGDG_OFFSET))(this, GILNOMKDINE, KKGDOADKNJL);
	}

	::System::Void LJFFIIMMMFA(::UnityEngine::LayerMask BHCLJOJLOGO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + KAIEBFCBNII_LJFFIIMMMFA_OFFSET))(this, BHCLJOJLOGO);
	}

	::System::Void ONAKBBBPJDH(::System::Func_1<::UnityEngine::Vector3>* GILNOMKDINE, ::System::Single IMOIGNDPLDK, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KAIEBFCBNII_ONAKBBBPJDH_OFFSET))(this, GILNOMKDINE, IMOIGNDPLDK, GCLGPANBPLF);
	}

	::System::Void GABAAHCHMEC(::System::Single IOHLLGPPGNE, ::System::Single JAACDFACLNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KAIEBFCBNII_GABAAHCHMEC_OFFSET))(this, IOHLLGPPGNE, JAACDFACLNK);
	}

	::FGBKDFNOMDI MLJONBMPIOD(::System::Single JIFKLPMPILA)
	{
		return ((::FGBKDFNOMDI(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KAIEBFCBNII_MLJONBMPIOD_OFFSET))(this, JIFKLPMPILA);
	}
};

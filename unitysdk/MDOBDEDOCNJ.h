#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Variable_2.h"
#include "unitysdk/KAIEBFCBNII.h"
#include "unitysdk/LBIDJMIFGCF.h"
#include "unitysdk/OLBMCILNCPN.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FGBKDFNOMDI.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define MDOBDEDOCNJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x16304AC0)
#define MDOBDEDOCNJ_GABAAHCHMEC_OFFSET UNITYSDK_OFFSET(0x663680)
#define MDOBDEDOCNJ_GNCNPPCEOIH_OFFSET UNITYSDK_OFFSET(0x663600)
#define MDOBDEDOCNJ_HDCIMJNPPHL_OFFSET UNITYSDK_OFFSET(0x163050E0)
#define MDOBDEDOCNJ_IEEJFHKDPPO_OFFSET UNITYSDK_OFFSET(0x7F8660)
#define MDOBDEDOCNJ_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x7F8650)
#define MDOBDEDOCNJ_LJFFIIMMMFA_OFFSET UNITYSDK_OFFSET(0x601D10)
#define MDOBDEDOCNJ_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x7F8870)
#define MDOBDEDOCNJ_ONAKBBBPJDH_OFFSET UNITYSDK_OFFSET(0x663650)

inline static constexpr unsigned int MDOBDEDOCNJ_TypeDefinitionIndex = 61436;

struct alignas(8) MDOBDEDOCNJ
{
	::KAIEBFCBNII NMIBENNGCCF; // 0x10
	::Foundation::Variable_2<::PipelineCamera::FinalCameraData, ::LBIDJMIFGCF> KIHCABNGKDO; // 0x118
	::System::Byte _padding0[0x30];
	::OLBMCILNCPN HGIBJGECLEH; // 0x150

	::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& KOBJPNJNKAA)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_KIDBDHAJGGP_OFFSET))(this, KOBJPNJNKAA);
	}

	::System::Void GNCNPPCEOIH(::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>* EPKNPIABJKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_GNCNPPCEOIH_OFFSET))(this, EPKNPIABJKN);
	}

	/*
	static ::MDOBDEDOCNJ FCMCFAJKCED()
	{
		return ((::MDOBDEDOCNJ(*)())((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_FCMCFAJKCED_OFFSET))();
	}
	*/

	::System::Void ONAKBBBPJDH(::System::Func_1<::UnityEngine::Vector3>* GILNOMKDINE, ::System::Single IMOIGNDPLDK, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_ONAKBBBPJDH_OFFSET))(this, GILNOMKDINE, IMOIGNDPLDK, GCLGPANBPLF);
	}

	::System::Void IEEJFHKDPPO(::System::Func_2<::LBIDJMIFGCF, ::PipelineCamera::FinalCameraData>* AFGBGOGKJMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::LBIDJMIFGCF, ::PipelineCamera::FinalCameraData>*))((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_IEEJFHKDPPO_OFFSET))(this, AFGBGOGKJMM);
	}

	::System::Void GABAAHCHMEC(::System::Single IOHLLGPPGNE, ::System::Single JAACDFACLNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_GABAAHCHMEC_OFFSET))(this, IOHLLGPPGNE, JAACDFACLNK);
	}

	::PipelineCamera::WorldBasicCameraData MLJONBMPIOD(::System::Single JIFKLPMPILA, ::PipelineCamera::WorldBasicCameraData AAAHGNDPJFJ)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_MLJONBMPIOD_OFFSET))(this, JIFKLPMPILA, AAAHGNDPJFJ);
	}

	::System::Void LJFFIIMMMFA(::UnityEngine::LayerMask BHCLJOJLOGO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_LJFFIIMMMFA_OFFSET))(this, BHCLJOJLOGO);
	}

	static ::System::Single HDCIMJNPPHL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MDOBDEDOCNJ_HDCIMJNPPHL_OFFSET))();
	}
};

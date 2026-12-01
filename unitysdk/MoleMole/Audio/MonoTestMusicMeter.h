#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/DKIJCNPHBNA_CAHODOKNOAL.h"

class AkSegmentInfo;
class DKIJCNPHBNA;
class IFFBCGBFNDM;
namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_AHOGCGHAHAE_OFFSET UNITYSDK_OFFSET(0x13DFF1B0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_CDHLKDIGAGB_OFFSET UNITYSDK_OFFSET(0x13DFE6A0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_CEOJJJFDKOM_OFFSET UNITYSDK_OFFSET(0x13DFD740)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_CLKLIHBKFEN_OFFSET UNITYSDK_OFFSET(0x13DFECC0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ELEDPPKEAKO_OFFSET UNITYSDK_OFFSET(0x13DFDFB0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_FLOFPOIGNNC_OFFSET UNITYSDK_OFFSET(0x13DFF600)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_GHGFNKAOEJP_OFFSET UNITYSDK_OFFSET(0x13DFD6E0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_IGAMDHEBDNI_OFFSET UNITYSDK_OFFSET(0x13DFF290)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13DFEE10)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_LJLOMPLJNOM_OFFSET UNITYSDK_OFFSET(0x13DFE4A0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_MFHOFIJBHBC_OFFSET UNITYSDK_OFFSET(0x13DFE800)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_MOIJBLBHJHE_OFFSET UNITYSDK_OFFSET(0x13DFDDC0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_OAKJKNDMMGO_OFFSET UNITYSDK_OFFSET(0x13DFF230)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13DFE0D0)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13DFDD00)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13DFD490)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_UPDATE_OFFSET UNITYSDK_OFFSET(0x13DFE120)
#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x13DFF120)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoTestMusicMeter_TypeDefinitionIndex = 42816;

	class MonoTestMusicMeter : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single JIIANCABPKF; // 0x0
		// static const ::System::Single AAPFGMCLNKA; // 0x0
		// static const ::System::Single OBMKLIIIJHK; // 0x0
		// static const ::System::Single MDMBGADPDIF; // 0x0
		::System::String* musicEventName; // 0x18
		::Il2CppArray<::System::UInt32>* segmentIds; // 0x20
		::System::Boolean faceCamera; // 0x28
		::System::Boolean vertical; // 0x29
		::System::Boolean beatFlash; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Single beatFlashDecaySec; // 0x2C
		::System::Single minDb; // 0x30
		::System::Single maxDb; // 0x34
		::System::Single yellowDb; // 0x38
		::System::Single redDb; // 0x3C
		::System::Single dbgPeakDb; // 0x40
		::System::Single dbgRmsDb; // 0x44
		::System::Single dbgBeatFlash; // 0x48
		::System::Byte _padding1[0x4];
		::System::String* dbgBusName; // 0x50
		::UnityEngine::Renderer* AGGJJBJDAHA; // 0x58
		::UnityEngine::MaterialPropertyBlock* DHJNPPMPMLP; // 0x60
		::System::UInt32 DEEPFOEIGCL; // 0x68
		::System::Boolean PMIMELAILJI; // 0x6C
		::System::Byte _padding2[0x3];
		::System::String* ELAHMJLGEED; // 0x70
		::System::UInt32 GNGBDBANAAA; // 0x78
		::System::Single NPALPNGCMMG; // 0x7C
		::DKIJCNPHBNA* AMPIHKKDGDA; // 0x80
		::AkSegmentInfo* FFNBJEOKIKF; // 0x88
		::System::Boolean JPPDECCHJMM; // 0x90
		::System::Byte _padding3[0x3];
		::System::Single FNGEKNDPFPM; // 0x94
		::System::Single JMANGKOKLCF; // 0x98
		::System::Single KJCHAJBAEHL; // 0x9C
		::System::Single IKMIFMBHPEM; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ELEDPPKEAKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ELEDPPKEAKO_OFFSET))(this);
		}

		::System::Void GHGFNKAOEJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_GHGFNKAOEJP_OFFSET))(this);
		}

		::System::Void MOIJBLBHJHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_MOIJBLBHJHE_OFFSET))(this);
		}

		::System::Void CDHLKDIGAGB(::IFFBCGBFNDM* BJIPKIDGCLA)
		{
			return ((::System::Void(*)(::PVOID, ::IFFBCGBFNDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_CDHLKDIGAGB_OFFSET))(this, BJIPKIDGCLA);
		}

		::System::Single AHOGCGHAHAE(::System::Single AMBMNLPMEHB)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_AHOGCGHAHAE_OFFSET))(this, AMBMNLPMEHB);
		}

		::System::Boolean MFHOFIJBHBC(::DKIJCNPHBNA* BEPAAEJIGPG)
		{
			return ((::System::Boolean(*)(::PVOID, ::DKIJCNPHBNA*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_MFHOFIJBHBC_OFFSET))(this, BEPAAEJIGPG);
		}

		::System::Boolean OAKJKNDMMGO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_OAKJKNDMMGO_OFFSET))(this);
		}

		::System::Boolean IGAMDHEBDNI(::System::UInt32 KCOOENBJFGO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_IGAMDHEBDNI_OFFSET))(this, KCOOENBJFGO);
		}

		::System::Void CEOJJJFDKOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_CEOJJJFDKOM_OFFSET))(this);
		}

		::System::Void LJLOMPLJNOM(::IFFBCGBFNDM* BJIPKIDGCLA)
		{
			return ((::System::Void(*)(::PVOID, ::IFFBCGBFNDM*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_LJLOMPLJNOM_OFFSET))(this, BJIPKIDGCLA);
		}

		::System::Void FLOFPOIGNNC(::DKIJCNPHBNA_CAHODOKNOAL KBPOJHFLICI)
		{
			return ((::System::Void(*)(::PVOID, ::DKIJCNPHBNA_CAHODOKNOAL))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_FLOFPOIGNNC_OFFSET))(this, KBPOJHFLICI);
		}

		::System::Void CLKLIHBKFEN(::System::Single KKOEEKADDNI, ::System::Single HOIBGKLPOFP, ::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_CLKLIHBKFEN_OFFSET))(this, KKOEEKADDNI, HOIBGKLPOFP, HILCHFMJCHO);
		}
	};
}

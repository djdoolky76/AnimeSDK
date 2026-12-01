#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/TransformStreamHandle.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BBEALLHJMGF_FIMBMFFFPEB_OFFSET UNITYSDK_OFFSET(0x7AE7B0)
#define BBEALLHJMGF_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define BBEALLHJMGF_GIEJOENKBNB_OFFSET UNITYSDK_OFFSET(0x7AE8C0)
#define BBEALLHJMGF_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x7AE8A0)
#define BBEALLHJMGF_KEDLMHDODFG_OFFSET UNITYSDK_OFFSET(0x30B3D0)
#define BBEALLHJMGF_KOPFKGKADCB_OFFSET UNITYSDK_OFFSET(0x38FDB0)
#define BBEALLHJMGF_OBAMPDBLLAH_OFFSET UNITYSDK_OFFSET(0x7AE720)
#define BBEALLHJMGF_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7AE940)
#define BBEALLHJMGF_PONPKFIFOOG_OFFSET UNITYSDK_OFFSET(0x7AE760)
#define BBEALLHJMGF_RESET_OFFSET UNITYSDK_OFFSET(0x7AE6B0)
#define BBEALLHJMGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x146ED660)

inline static constexpr unsigned int BBEALLHJMGF_TypeDefinitionIndex = 78095;

struct alignas(4) BBEALLHJMGF
{
	static ::BBEALLHJMGF* StaticGet_LAPNOKGJOMM()
	{
		return (::BBEALLHJMGF*)Il2CppClass::FromTypeDefinitionIndex(BBEALLHJMGF_TypeDefinitionIndex)->GetStaticField(0x13970);
	}
	::Foundation::Unreal::FName IMKCFFGLAPC; // 0x10
	::UnityEngine::Animations::TransformStreamHandle MHNAJFHDAMB; // 0x18
	::MLNMJOGIGBM LJOMFDBEKBJ; // 0x24
	::MLNMJOGIGBM GMIINPLLKBI; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBEALLHJMGF__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::FName get_Name()
	{
		return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEALLHJMGF_GET_NAME_OFFSET))(this);
	}

	::System::Void Reset(::Foundation::Unreal::FName NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + BBEALLHJMGF_RESET_OFFSET))(this, NEMKIJAJPDC);
	}

	::MLNMJOGIGBM KOPFKGKADCB()
	{
		return ((::MLNMJOGIGBM(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEALLHJMGF_KOPFKGKADCB_OFFSET))(this);
	}

	::System::Void OBAMPDBLLAH(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BBEALLHJMGF_OBAMPDBLLAH_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PONPKFIFOOG(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BBEALLHJMGF_PONPKFIFOOG_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void FIMBMFFFPEB(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::UnityEngine::Vector3 NHMAGAIEOOO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BBEALLHJMGF_FIMBMFFFPEB_OFFSET))(this, MBMFEGPFAHA, FAMHCMKDHNF, GPFCLIJHAMB, NHMAGAIEOOO);
	}

	::MLNMJOGIGBM KEDLMHDODFG()
	{
		return ((::MLNMJOGIGBM(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEALLHJMGF_KEDLMHDODFG_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::UnityEngine::Animations::TransformStreamHandle GLOKBHBFPLB, ::MLNMJOGIGBM EABDELJJBMK, ::MLNMJOGIGBM CMJOINIMLCM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::TransformStreamHandle, ::MLNMJOGIGBM, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + BBEALLHJMGF_IGBJPLONOJB_OFFSET))(this, GLOKBHBFPLB, EABDELJJBMK, CMJOINIMLCM);
	}

	::System::Void GIEJOENKBNB(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA, ::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Quaternion& GPFCLIJHAMB, ::UnityEngine::Vector3& NHMAGAIEOOO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + BBEALLHJMGF_GIEJOENKBNB_OFFSET))(this, MBMFEGPFAHA, FAMHCMKDHNF, GPFCLIJHAMB, NHMAGAIEOOO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BBEALLHJMGF_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}
};

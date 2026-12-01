#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LDLOHMKACBF_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x7376D0)
#define LDLOHMKACBF_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x7378C0)
#define LDLOHMKACBF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x737490)
#define LDLOHMKACBF_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x737670)
#define LDLOHMKACBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x12652780)
#define LDLOHMKACBF__CTOR_OFFSET UNITYSDK_OFFSET(0x737440)

inline static constexpr unsigned int LDLOHMKACBF_TypeDefinitionIndex = 50335;

struct alignas(4) LDLOHMKACBF
{
	static ::LDLOHMKACBF* StaticGet_OHKEJAAEFID()
	{
		return (::LDLOHMKACBF*)Il2CppClass::FromTypeDefinitionIndex(LDLOHMKACBF_TypeDefinitionIndex)->GetStaticField(0x12F60);
	}
	::System::Int32 JGABMDBENON; // 0x10
	::System::Int32 DDDKIJIAHPL; // 0x14
	::System::Int32 IPEENLJHPMB; // 0x18
	::UnityEngine::Vector3 MBEAHMNPBLF; // 0x1C
	::UnityEngine::Animations::AnimatorControllerPlayable AEAOLBBBFMM; // 0x28

	::System::Void _ctor(::System::Int32 IOANGJLNKFB, ::System::Int32 MMCGALEPMFF, ::System::Int32 JGEINCCFOJK, ::UnityEngine::Vector3 LMABPCEMEEM, ::UnityEngine::Animations::AnimatorControllerPlayable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + LDLOHMKACBF__CTOR_OFFSET))(this, IOANGJLNKFB, MMCGALEPMFF, JGEINCCFOJK, LMABPCEMEEM, BCHJBMHGNIM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDLOHMKACBF__CCTOR_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOHMKACBF_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOHMKACBF_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LDLOHMKACBF_IGBJPLONOJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 LKFGEHPMPCB(::UnityEngine::Vector3 AAAHGNDPJFJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LDLOHMKACBF_LKFGEHPMPCB_OFFSET))(this, AAAHGNDPJFJ);
	}
};

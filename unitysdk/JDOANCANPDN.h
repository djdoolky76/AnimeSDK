#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNNHINKAEPN.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define JDOANCANPDN_CMOKNALFOPI_OFFSET UNITYSDK_OFFSET(0x14868500)
#define JDOANCANPDN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14868640)
#define JDOANCANPDN_MENNAFHCIJJ_OFFSET UNITYSDK_OFFSET(0x14868710)
#define JDOANCANPDN_MJNDEADLBEJ_OFFSET UNITYSDK_OFFSET(0x14868350)
#define JDOANCANPDN__CTOR_OFFSET UNITYSDK_OFFSET(0x148682F0)

inline static constexpr unsigned int JDOANCANPDN_TypeDefinitionIndex = 58662;

class JDOANCANPDN : public ::GNNHINKAEPN
{
public:
	::UnityEngine::Vector3 MFDELLJPFIL; // 0x28
	::UnityEngine::Vector3 BKIKGKLNNNJ; // 0x34
	::UnityEngine::Vector3 HOCAHADIECI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOANCANPDN__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 MJNDEADLBEJ(::UnityEngine::Vector3 JGBMIIJCEJA, ::UnityEngine::Vector3 BPBNHFDCDJD, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single ICKPDFOHHBH, ::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JDOANCANPDN_MJNDEADLBEJ_OFFSET))(this, JGBMIIJCEJA, BPBNHFDCDJD, KGODOGFKCCK, ICKPDFOHHBH, JIFKLPMPILA);
	}

	::UnityEngine::Vector3 CMOKNALFOPI(::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDOANCANPDN_CMOKNALFOPI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Vector3 JGBMIIJCEJA, ::UnityEngine::Vector3 BPBNHFDCDJD, ::System::Single ICKPDFOHHBH, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + JDOANCANPDN_KBMCCJFGBFI_OFFSET))(this, JGBMIIJCEJA, BPBNHFDCDJD, ICKPDFOHHBH, KGODOGFKCCK);
	}

	::System::Void MENNAFHCIJJ(::UnityEngine::Vector3 BPBNHFDCDJD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDOANCANPDN_MENNAFHCIJJ_OFFSET))(this, BPBNHFDCDJD);
	}
};

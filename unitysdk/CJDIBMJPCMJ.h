#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDAONIPFMHA.h"

class FELDDGKOCEM;
namespace MoleMole::Config { class HollowChessboardParticleModuleConfig; }
namespace MoleMole::Config { class HollowParticleTransformModuleConfig; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define CJDIBMJPCMJ_EDGKGBAPCMB_1_OFFSET UNITYSDK_OFFSET(0x13953640)
#define CJDIBMJPCMJ_EDGKGBAPCMB_OFFSET UNITYSDK_OFFSET(0x13953500)
#define CJDIBMJPCMJ_IFAGLFMLEAF_OFFSET UNITYSDK_OFFSET(0x139533E0)
#define CJDIBMJPCMJ_JFLLEPCEBPH_OFFSET UNITYSDK_OFFSET(0x139536F0)
#define CJDIBMJPCMJ_KKBBDMAPJEC_OFFSET UNITYSDK_OFFSET(0x139536E0)
#define CJDIBMJPCMJ_MLOMPGHCEKC_OFFSET UNITYSDK_OFFSET(0x139533F0)
#define CJDIBMJPCMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x139534B0)

inline static constexpr unsigned int CJDIBMJPCMJ_TypeDefinitionIndex = 46304;

class CJDIBMJPCMJ : public ::JDAONIPFMHA
{
public:
	::MoleMole::Config::HollowParticleTransformModuleConfig* HBJOMBHDEDL; // 0x20
	::UnityEngine::Transform* _ICLBOINLLIH_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJDIBMJPCMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean IFAGLFMLEAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJDIBMJPCMJ_IFAGLFMLEAF_OFFSET))(this);
	}

	::JDAONIPFMHA* MLOMPGHCEKC(::MoleMole::Config::HollowChessboardParticleModuleConfig* HBJOMBHDEDL, ::UnityEngine::ParticleSystem* LIAKPCCGNHN)
	{
		return ((::JDAONIPFMHA*(*)(::PVOID, ::MoleMole::Config::HollowChessboardParticleModuleConfig*, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + CJDIBMJPCMJ_MLOMPGHCEKC_OFFSET))(this, HBJOMBHDEDL, LIAKPCCGNHN);
	}

	::System::Void EDGKGBAPCMB(::FELDDGKOCEM* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + CJDIBMJPCMJ_EDGKGBAPCMB_OFFSET))(this, CBDMOGKMJNH);
	}

	::UnityEngine::Transform* KKBBDMAPJEC()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJDIBMJPCMJ_KKBBDMAPJEC_OFFSET))(this);
	}

	::System::Void EDGKGBAPCMB_1(::UnityEngine::Transform* KIOGMPENFIA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CJDIBMJPCMJ_EDGKGBAPCMB_1_OFFSET))(this, KIOGMPENFIA);
	}

	::System::Void JFLLEPCEBPH(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CJDIBMJPCMJ_JFLLEPCEBPH_OFFSET))(this, HNKPIJBBEMN);
	}
};

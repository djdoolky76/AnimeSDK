#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIPJEECPDDI.h"
#include "unitysdk/NJILIMKHCBP.h"
#include "unitysdk/OEMCBHNJMJC_LLCIJBFOGFG.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Camera; }

#define OEMCBHNJMJC_PFOFAHPABNF_ACGNGHGFHHM_OFFSET UNITYSDK_OFFSET(0x8A1230)
#define OEMCBHNJMJC_PFOFAHPABNF__CTOR_OFFSET UNITYSDK_OFFSET(0x8A11E0)

inline static constexpr unsigned int OEMCBHNJMJC_PFOFAHPABNF_TypeDefinitionIndex = 59557;

struct alignas(4) OEMCBHNJMJC_PFOFAHPABNF
{
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x7];
	::GIPJEECPDDI LOFNNOKJENI; // 0x18
	::System::Int32 OELPMKMOMBA; // 0x28
	::System::Byte _padding1[0x4];
	::OEMCBHNJMJC_LLCIJBFOGFG JHBMGPGADGA; // 0x30
	::NJILIMKHCBP LNPBOMAHAGC; // 0x168

	::System::Void _ctor(::GIPJEECPDDI& OEPKJEENNNP, ::System::Int32 EAHANIFIPGP, ::OEMCBHNJMJC_LLCIJBFOGFG& LGOOADCNEAF, ::NJILIMKHCBP& CAGDOMNELAC)
	{
		return ((::System::Void(*)(::PVOID, ::GIPJEECPDDI&, ::System::Int32, ::OEMCBHNJMJC_LLCIJBFOGFG&, ::NJILIMKHCBP&))((::PBYTE)hIl2Cpp + OEMCBHNJMJC_PFOFAHPABNF__CTOR_OFFSET))(this, OEPKJEENNNP, EAHANIFIPGP, LGOOADCNEAF, CAGDOMNELAC);
	}

	::System::Boolean ACGNGHGFHHM(::GIPJEECPDDI& OEPKJEENNNP, ::System::Int32 EAHANIFIPGP, ::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Boolean(*)(::PVOID, ::GIPJEECPDDI&, ::System::Int32, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + OEMCBHNJMJC_PFOFAHPABNF_ACGNGHGFHHM_OFFSET))(this, OEPKJEENNNP, EAHANIFIPGP, LPCGOFLANME);
	}
};

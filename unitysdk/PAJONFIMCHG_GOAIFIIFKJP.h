#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define PAJONFIMCHG_GOAIFIIFKJP_GBJPFDOLBJG_OFFSET UNITYSDK_OFFSET(0x7A4F60)
#define PAJONFIMCHG_GOAIFIIFKJP_HBDJPMGADPJ_OFFSET UNITYSDK_OFFSET(0x7A4E30)
#define PAJONFIMCHG_GOAIFIIFKJP__CTOR_OFFSET UNITYSDK_OFFSET(0x7A4DF0)

inline static constexpr unsigned int PAJONFIMCHG_GOAIFIIFKJP_TypeDefinitionIndex = 91729;

struct alignas(8) PAJONFIMCHG_GOAIFIIFKJP
{
	::UnityEngine::Vector3 GLEHILCODFF; // 0x10
	::UnityEngine::Quaternion NFENLKMLNFN; // 0x1C
	::System::Nullable_1<::System::Single> FFFLIDEGBMJ; // 0x2C
	::System::Byte _padding0[0x4];
	::System::String* GEAGGDGINLP; // 0x38

	::System::Void _ctor(::UnityEngine::Vector3 GKKMACHFECD, ::UnityEngine::Quaternion NBDCFEDHJCI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GOAIFIIFKJP__CTOR_OFFSET))(this, GKKMACHFECD, NBDCFEDHJCI);
	}

	::UnityEngine::Vector3 HBDJPMGADPJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GOAIFIIFKJP_HBDJPMGADPJ_OFFSET))(this);
	}

	::System::Single GBJPFDOLBJG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GOAIFIIFKJP_GBJPFDOLBJG_OFFSET))(this);
	}
};

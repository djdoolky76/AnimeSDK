#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FCKGKAJAJGB_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x81EC00)
#define FCKGKAJAJGB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81EBF0)
#define FCKGKAJAJGB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81EBB0)
#define FCKGKAJAJGB__CTOR_OFFSET UNITYSDK_OFFSET(0x81EB80)

inline static constexpr unsigned int FCKGKAJAJGB_TypeDefinitionIndex = 52099;

struct alignas(4) FCKGKAJAJGB
{
	::System::Int32 LFICKANIFAA; // 0x10
	::UnityEngine::Vector3 FHJJKNIEAJD; // 0x14
	::System::Single IHAACAGPFPB; // 0x20

	::System::Void _ctor(::System::Int32 EABDELJJBMK, ::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FCKGKAJAJGB__CTOR_OFFSET))(this, EABDELJJBMK, HGPMHHLBDIO, JIFKLPMPILA);
	}

	::System::Void _ctor_1(::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FCKGKAJAJGB__CTOR_1_OFFSET))(this, HGPMHHLBDIO, JIFKLPMPILA);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGKAJAJGB_TOSTRING_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGKAJAJGB_JGJAKAFHLCD_OFFSET))(this);
	}
};

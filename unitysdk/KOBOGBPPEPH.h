#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBMENAFOAOP.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System { class String; }

#define KOBOGBPPEPH_AIMPLNDPGBL_OFFSET UNITYSDK_OFFSET(0x38C830)
#define KOBOGBPPEPH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7E9410)
#define KOBOGBPPEPH_BCFHEPOPMCP_OFFSET UNITYSDK_OFFSET(0x15B84DB0)
#define KOBOGBPPEPH_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define KOBOGBPPEPH_LBICOLPEBGE_OFFSET UNITYSDK_OFFSET(0x7E93A0)
#define KOBOGBPPEPH_PPFLAOBNNFP_OFFSET UNITYSDK_OFFSET(0x15B84F80)
#define KOBOGBPPEPH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E9390)
#define KOBOGBPPEPH__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9350)

inline static constexpr unsigned int KOBOGBPPEPH_TypeDefinitionIndex = 75535;

struct alignas(8) KOBOGBPPEPH
{
	::IBMENAFOAOP _HGLMCGCDNAK_k__BackingField; // 0x10
	::System::Boolean AMENMIONJGK; // 0x14
	::System::Byte _padding0[0x3];
	::System::Nullable_1<::UnityEngine::Vector2> GEELHFMCNDI; // 0x18
	::System::Byte _padding1[0x8];
	::System::Object* JJDOBIIFJCK; // 0x28

	::System::Void _ctor(::IBMENAFOAOP EDLHIBBHHIK, ::System::Nullable_1<::UnityEngine::Vector2> GMANEHEEKHP)
	{
		return ((::System::Void(*)(::PVOID, ::IBMENAFOAOP, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + KOBOGBPPEPH__CTOR_OFFSET))(this, EDLHIBBHHIK, GMANEHEEKHP);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBOGBPPEPH_TOSTRING_OFFSET))(this);
	}

	/*
	static ::KOBOGBPPEPH BCFHEPOPMCP(::IBMENAFOAOP EDLHIBBHHIK, ::System::Nullable_1<::UnityEngine::Vector2> GMANEHEEKHP)
	{
		return ((::KOBOGBPPEPH(*)(::IBMENAFOAOP, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + KOBOGBPPEPH_BCFHEPOPMCP_OFFSET))(EDLHIBBHHIK, GMANEHEEKHP);
	}
	*/

	/*
	::KOBOGBPPEPH LBICOLPEBGE(::System::Object* GLJMOKCENFG)
	{
		return ((::KOBOGBPPEPH(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KOBOGBPPEPH_LBICOLPEBGE_OFFSET))(this, GLJMOKCENFG);
	}
	*/

	::System::Void AIMPLNDPGBL(::IBMENAFOAOP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IBMENAFOAOP))((::PBYTE)hIl2Cpp + KOBOGBPPEPH_AIMPLNDPGBL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBOGBPPEPH_BAFJFFOCDAC_OFFSET))(this);
	}

	::IBMENAFOAOP ELNBPOACCMK()
	{
		return ((::IBMENAFOAOP(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBOGBPPEPH_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	static ::KOBOGBPPEPH PPFLAOBNNFP(::IBMENAFOAOP EDLHIBBHHIK, ::System::Nullable_1<::UnityEngine::Vector2> GMANEHEEKHP)
	{
		return ((::KOBOGBPPEPH(*)(::IBMENAFOAOP, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + KOBOGBPPEPH_PPFLAOBNNFP_OFFSET))(EDLHIBBHHIK, GMANEHEEKHP);
	}
	*/
};

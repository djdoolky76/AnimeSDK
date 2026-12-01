#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGHEILFBPCH_JLCGPLGAGKB_POIJHMBFBNE.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Nullable_1.h"

class JCDKDPFBJEG;
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define NGHEILFBPCH_JLCGPLGAGKB_ACFJOOHLCEL_OFFSET UNITYSDK_OFFSET(0x74EE80)
#define NGHEILFBPCH_JLCGPLGAGKB_BNELFPPMALJ_1_OFFSET UNITYSDK_OFFSET(0x74EE60)
#define NGHEILFBPCH_JLCGPLGAGKB_BNELFPPMALJ_OFFSET UNITYSDK_OFFSET(0x74EDE0)
#define NGHEILFBPCH_JLCGPLGAGKB_NLEDEEBPEIN_OFFSET UNITYSDK_OFFSET(0x74EE00)
#define NGHEILFBPCH_JLCGPLGAGKB__CTOR_OFFSET UNITYSDK_OFFSET(0x38CA90)

inline static constexpr unsigned int NGHEILFBPCH_JLCGPLGAGKB_TypeDefinitionIndex = 47736;

struct alignas(4) NGHEILFBPCH_JLCGPLGAGKB
{
	::System::Threading::CancellationToken PALKPALBDMP; // 0x10
	::NGHEILFBPCH_JLCGPLGAGKB_POIJHMBFBNE NOPBMAIKILH; // 0x18

	::System::Void _ctor(::System::Threading::CancellationToken PJDJEOFHLGM, ::NGHEILFBPCH_JLCGPLGAGKB_POIJHMBFBNE NOPBMAIKILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken, ::NGHEILFBPCH_JLCGPLGAGKB_POIJHMBFBNE))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB__CTOR_OFFSET))(this, PJDJEOFHLGM, NOPBMAIKILH);
	}

	::System::Nullable_1<::System::Threading::CancellationTokenRegistration> BNELFPPMALJ(::JCDKDPFBJEG* DJIKCNHOJJC, ::System::String* FMGEGEKBNFI)
	{
		return ((::System::Nullable_1<::System::Threading::CancellationTokenRegistration>(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_BNELFPPMALJ_OFFSET))(this, DJIKCNHOJJC, FMGEGEKBNFI);
	}

	::System::Boolean NLEDEEBPEIN(::NGHEILFBPCH_JLCGPLGAGKB_POIJHMBFBNE GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::NGHEILFBPCH_JLCGPLGAGKB_POIJHMBFBNE))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_NLEDEEBPEIN_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Nullable_1<::System::Threading::CancellationTokenRegistration> BNELFPPMALJ_1(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* FMGEGEKBNFI)
	{
		return ((::System::Nullable_1<::System::Threading::CancellationTokenRegistration>(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_BNELFPPMALJ_1_OFFSET))(this, DJIKCNHOJJC, FMGEGEKBNFI);
	}

	::System::Boolean ACFJOOHLCEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_ACFJOOHLCEL_OFFSET))(this);
	}
};

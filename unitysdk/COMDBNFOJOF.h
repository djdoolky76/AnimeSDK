#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GNCDIBBJDDP;
class JLMOBEIEGJH;
namespace System { class String; }

#define COMDBNFOJOF_AMCDOBGNPPI_OFFSET UNITYSDK_OFFSET(0x871A90)
#define COMDBNFOJOF_DPPALFBEFND_OFFSET UNITYSDK_OFFSET(0x871B00)
#define COMDBNFOJOF_JDENJOKLEIB_OFFSET UNITYSDK_OFFSET(0x871B10)
#define COMDBNFOJOF_OMHALGEKCPN_OFFSET UNITYSDK_OFFSET(0x4045C0)
#define COMDBNFOJOF_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x871B20)

inline static constexpr unsigned int COMDBNFOJOF_TypeDefinitionIndex = 62125;

struct alignas(8) COMDBNFOJOF
{
	::System::String* MKPJOHGCMFI; // 0x10
	::System::String* GHMLFGICKPA; // 0x18
	::System::Int32 BLKDGDHKKPO; // 0x20
	::System::Int32 DBGOKFNAPCP; // 0x24
	::System::Int32 IFGGGHENGKD; // 0x28
	::System::Byte _padding0[0x4];
	::System::String* OKKPMFLANNH; // 0x30
	::System::Boolean CAGOJLFPIHN; // 0x38
	::System::Byte _padding1[0x3];
	::System::Int32 IHHCHABIPIE; // 0x3C
	::System::Nullable_1<::UnityEngine::Vector3> KGPGEHOHIBG; // 0x40
	::System::Byte _padding2[0x8];
	::System::Nullable_1<::UnityEngine::Vector3> HIDDIGIIAFF; // 0x50
	::System::Byte _padding3[0x8];
	::UnityEngine::Vector2 _EFBKBHJCOBK_k__BackingField; // 0x60
	::JLMOBEIEGJH* LCCECFMDHOD; // 0x68
	::System::Boolean EHPDGAOFAJE; // 0x70

	::System::Boolean AMCDOBGNPPI(::GNCDIBBJDDP*& DKGIAAKCDAO)
	{
		return ((::System::Boolean(*)(::PVOID, ::GNCDIBBJDDP*&))((::PBYTE)hIl2Cpp + COMDBNFOJOF_AMCDOBGNPPI_OFFSET))(this, DKGIAAKCDAO);
	}

	::System::Void DPPALFBEFND(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + COMDBNFOJOF_DPPALFBEFND_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector2 OMHALGEKCPN()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + COMDBNFOJOF_OMHALGEKCPN_OFFSET))(this);
	}

	::System::String* JDENJOKLEIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMDBNFOJOF_JDENJOKLEIB_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMDBNFOJOF_PFNHGPFCJCD_OFFSET))(this);
	}
};

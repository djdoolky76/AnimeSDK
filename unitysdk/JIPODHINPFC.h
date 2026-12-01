#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/Foundation/FixedArray2_1.h"
#include "unitysdk/PFFNLFMJMKJ.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define JIPODHINPFC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x409D70)
#define JIPODHINPFC_ENPBBOHIBCK_OFFSET UNITYSDK_OFFSET(0x8100B0)
#define JIPODHINPFC_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x8100C0)
#define JIPODHINPFC_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x810000)
#define JIPODHINPFC__CTOR_OFFSET UNITYSDK_OFFSET(0x80FFF0)

inline static constexpr unsigned int JIPODHINPFC_TypeDefinitionIndex = 39525;

struct alignas(8) JIPODHINPFC
{
	::Foundation::Unreal::Interval_1<::System::Single> NOJBLGLNDBJ; // 0x10
	::System::Byte _padding0[0x8];
	::PFFNLFMJMKJ GLLFFBJLCLH; // 0x20
	::Foundation::FixedArray2_1<::System::Single> ILIJGFLODFL; // 0x24

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK, ::System::Boolean FHMCPIDAGKD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&, ::System::Boolean))((::PBYTE)hIl2Cpp + JIPODHINPFC__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK, FHMCPIDAGKD);
	}

	::System::Single LBEMDJJAGNE(::System::Single FFCCBNGLFEJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JIPODHINPFC_LBEMDJJAGNE_OFFSET))(this, FFCCBNGLFEJ);
	}

	::System::Boolean ENPBBOHIBCK(::Foundation::Unreal::Interval_1<::System::Single>& EMLDLFPNBHN, ::Foundation::Unreal::Interval_1<::System::Single>& AAABCKPEDNF, ::System::Boolean& EHMDNGBGNFH, ::System::Boolean& JCOKIJIHPBJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>&, ::Foundation::Unreal::Interval_1<::System::Single>&, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + JIPODHINPFC_ENPBBOHIBCK_OFFSET))(this, EMLDLFPNBHN, AAABCKPEDNF, EHMDNGBGNFH, JCOKIJIHPBJ);
	}

	::System::Boolean EPGDPKGFLCF(::System::Single FFCCBNGLFEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JIPODHINPFC_EPGDPKGFLCF_OFFSET))(this, FFCCBNGLFEJ);
	}

	::PFFNLFMJMKJ ELNBPOACCMK()
	{
		return ((::PFFNLFMJMKJ(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPODHINPFC_ELNBPOACCMK_OFFSET))(this);
	}
};

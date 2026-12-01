#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class MFEOKHJLOGO;
namespace System { class String; }

#define DFKLFELBCJI_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x13AEC830)
#define DFKLFELBCJI_DAABIFAILGG_OFFSET UNITYSDK_OFFSET(0x13AEBAA0)
#define DFKLFELBCJI_GDNOACNNEGI_OFFSET UNITYSDK_OFFSET(0x13AEB4E0)
#define DFKLFELBCJI_GLNICKEIPMB_OFFSET UNITYSDK_OFFSET(0x13AEAE60)
#define DFKLFELBCJI_LFBEBIAMMNP_OFFSET UNITYSDK_OFFSET(0x13AEB120)
#define DFKLFELBCJI_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x13AEC820)
#define DFKLFELBCJI_NGCGDMLMKII_OFFSET UNITYSDK_OFFSET(0x13AEA690)
#define DFKLFELBCJI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13AEAB50)
#define DFKLFELBCJI_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13AE96A0)
#define DFKLFELBCJI_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x13AE9640)
#define DFKLFELBCJI_PGNPBCMIDJH_OFFSET UNITYSDK_OFFSET(0x13AEC080)
#define DFKLFELBCJI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13AEC070)
#define DFKLFELBCJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AEAE20)
#define DFKLFELBCJI__CTOR_OFFSET UNITYSDK_OFFSET(0x13AEADE0)

inline static constexpr unsigned int DFKLFELBCJI_TypeDefinitionIndex = 75401;

class DFKLFELBCJI
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FFMPCKOFKFE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DFKLFELBCJI_TypeDefinitionIndex)->GetStaticField(0xD5D0);
	}
	::System::String* ADPBOCMEJII; // 0x28
	::System::String* GDBOMDFJFLM; // 0x30
	::System::String* GOHNIGPDBPA; // 0x38
	::System::String* HCPLDAGFMKG; // 0x40
	::System::UInt32 NMHJPCHCFEN; // 0x48
	::System::Boolean BLCJCGABONE; // 0x4C
	::System::Byte _padding0[0x3];
	::System::Int32 BNDJPGHMGGH; // 0x50
	::System::Boolean LKEDIALPNFK; // 0x54
	::System::Boolean HBPGNFAHHAO; // 0x55
	::System::Boolean JIPEOCGAPIN; // 0x56
	::System::Boolean JNEENGBEALH; // 0x57

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFKLFELBCJI__CCTOR_OFFSET))();
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_ONDISABLE_OFFSET))(this);
	}

	::System::Void GLNICKEIPMB(::System::Boolean PJGHBBKJPKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFKLFELBCJI_GLNICKEIPMB_OFFSET))(this, PJGHBBKJPKD);
	}

	::System::Void LFBEBIAMMNP(::System::Boolean PJGHBBKJPKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFKLFELBCJI_LFBEBIAMMNP_OFFSET))(this, PJGHBBKJPKD);
	}

	::System::Void NGCGDMLMKII(::System::Boolean PJGHBBKJPKD, ::MFEOKHJLOGO* HGFFNMFAPJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MFEOKHJLOGO*))((::PBYTE)hIl2Cpp + DFKLFELBCJI_NGCGDMLMKII_OFFSET))(this, PJGHBBKJPKD, HGFFNMFAPJI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void PGNPBCMIDJH(::System::Boolean PJGHBBKJPKD, ::System::Boolean NCNCMKIFOAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DFKLFELBCJI_PGNPBCMIDJH_OFFSET))(this, PJGHBBKJPKD, NCNCMKIFOAA);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void DAABIFAILGG(::System::Boolean PJGHBBKJPKD, ::MFEOKHJLOGO* HGFFNMFAPJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MFEOKHJLOGO*))((::PBYTE)hIl2Cpp + DFKLFELBCJI_DAABIFAILGG_OFFSET))(this, PJGHBBKJPKD, HGFFNMFAPJI);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void GDNOACNNEGI(::System::Boolean PJGHBBKJPKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFKLFELBCJI_GDNOACNNEGI_OFFSET))(this, PJGHBBKJPKD);
	}
};

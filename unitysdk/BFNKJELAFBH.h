#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOOCMKJAGBH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BFNKJELAFBH_BDBPNPNGIDF_OFFSET UNITYSDK_OFFSET(0x16CDFB70)
#define BFNKJELAFBH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CDFC80)
#define BFNKJELAFBH_GJDFBALHFFO_OFFSET UNITYSDK_OFFSET(0x16CDFD70)
#define BFNKJELAFBH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CDFA10)
#define BFNKJELAFBH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CDFA20)
#define BFNKJELAFBH_NKKIFELGMDK_OFFSET UNITYSDK_OFFSET(0x16CDFA30)
#define BFNKJELAFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x16CDFA00)

inline static constexpr unsigned int BFNKJELAFBH_TypeDefinitionIndex = 10203;

class BFNKJELAFBH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OOOCMKJAGBH PCKGGOHFLAO; // 0x18
	::System::String* HAPAKIGENAG; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte NALJFKDIGOE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 HIPOCLKLAEH; // 0x34
	::System::Int32 CDOLMGECBMH; // 0x38

	::System::Void _ctor(::OOOCMKJAGBH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OOOCMKJAGBH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BFNKJELAFBH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFNKJELAFBH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNKJELAFBH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NKKIFELGMDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNKJELAFBH_NKKIFELGMDK_OFFSET))(this);
	}

	::System::String* BDBPNPNGIDF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNKJELAFBH_BDBPNPNGIDF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNKJELAFBH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GJDFBALHFFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNKJELAFBH_GJDFBALHFFO_OFFSET))(this);
	}
};

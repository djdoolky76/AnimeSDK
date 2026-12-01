#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDOFBNINCAF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JCBDJKGNIHJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1743E8E0)
#define JCBDJKGNIHJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1743E780)
#define JCBDJKGNIHJ_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1743E670)
#define JCBDJKGNIHJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1743E8C0)
#define JCBDJKGNIHJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1743E8D0)
#define JCBDJKGNIHJ_PLNAPOPFFAP_OFFSET UNITYSDK_OFFSET(0x1743E560)
#define JCBDJKGNIHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1743E550)

inline static constexpr unsigned int JCBDJKGNIHJ_TypeDefinitionIndex = 14433;

class JCBDJKGNIHJ : public ::System::Object
{
public:
	::CDOFBNINCAF PCKGGOHFLAO; // 0x10
	::System::String* HCGGKAJNPMP; // 0x20
	::System::String* GDNAMBGFOHC; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::CDOFBNINCAF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDOFBNINCAF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JCBDJKGNIHJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PLNAPOPFFAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBDJKGNIHJ_PLNAPOPFFAP_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBDJKGNIHJ_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBDJKGNIHJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCBDJKGNIHJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBDJKGNIHJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBDJKGNIHJ_DJOBENINBLG_OFFSET))(this);
	}
};

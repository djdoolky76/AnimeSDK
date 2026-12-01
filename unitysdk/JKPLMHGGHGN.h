#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCOPJGHKIJN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JKPLMHGGHGN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149654F0)
#define JKPLMHGGHGN_FKGENBNHMFH_OFFSET UNITYSDK_OFFSET(0x14965270)
#define JKPLMHGGHGN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x149653B0)
#define JKPLMHGGHGN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14965260)
#define JKPLMHGGHGN_IOEGOKFAELO_OFFSET UNITYSDK_OFFSET(0x14965010)
#define JKPLMHGGHGN_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x14965120)
#define JKPLMHGGHGN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14965000)
#define JKPLMHGGHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x14964FF0)

inline static constexpr unsigned int JKPLMHGGHGN_TypeDefinitionIndex = 17117;

class JKPLMHGGHGN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* CDFOPADBCCO; // 0x18
	::MCOPJGHKIJN PCKGGOHFLAO; // 0x20
	::System::Int32 GEOJJALADEH; // 0x30
	::System::Int32 JHEAFECBDIG; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::MCOPJGHKIJN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MCOPJGHKIJN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JKPLMHGGHGN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLMHGGHGN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IOEGOKFAELO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLMHGGHGN_IOEGOKFAELO_OFFSET))(this);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLMHGGHGN_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKPLMHGGHGN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FKGENBNHMFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLMHGGHGN_FKGENBNHMFH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLMHGGHGN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLMHGGHGN_DJOBENINBLG_OFFSET))(this);
	}
};

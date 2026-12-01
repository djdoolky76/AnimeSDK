#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBGJLKPECOB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JCPJHILPPEL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16954840)
#define JCPJHILPPEL_GBHFJBNLLOF_OFFSET UNITYSDK_OFFSET(0x16954A60)
#define JCPJHILPPEL_GMINBJJONLA_OFFSET UNITYSDK_OFFSET(0x16954950)
#define JCPJHILPPEL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16954930)
#define JCPJHILPPEL_JLMHFAHOINE_OFFSET UNITYSDK_OFFSET(0x16954730)
#define JCPJHILPPEL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16954940)
#define JCPJHILPPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16954720)

inline static constexpr unsigned int JCPJHILPPEL_TypeDefinitionIndex = 16311;

class JCPJHILPPEL : public ::System::Object
{
public:
	::System::String* IPJGNOMOFOK; // 0x10
	::EBGJLKPECOB PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* GCHKNKIPDNO; // 0x30
	::System::String* HAGHFGEEDHH; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 BMMPIOAINBP; // 0x44

	::System::Void _ctor(::EBGJLKPECOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EBGJLKPECOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JCPJHILPPEL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JLMHFAHOINE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPJHILPPEL_JLMHFAHOINE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPJHILPPEL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCPJHILPPEL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPJHILPPEL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GMINBJJONLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPJHILPPEL_GMINBJJONLA_OFFSET))(this);
	}

	::System::Int32 GBHFJBNLLOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPJHILPPEL_GBHFJBNLLOF_OFFSET))(this);
	}
};

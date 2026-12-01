#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNCMNLNIJGA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EDNGMJFHOIO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19039A50)
#define EDNGMJFHOIO_GNKFMOPIIMH_OFFSET UNITYSDK_OFFSET(0x19039B50)
#define EDNGMJFHOIO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19039A40)
#define EDNGMJFHOIO_HIMAOADPJEK_OFFSET UNITYSDK_OFFSET(0x190398E0)
#define EDNGMJFHOIO_JAKFMFGKEOA_OFFSET UNITYSDK_OFFSET(0x190397D0)
#define EDNGMJFHOIO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x190396C0)
#define EDNGMJFHOIO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19039B40)
#define EDNGMJFHOIO__CTOR_OFFSET UNITYSDK_OFFSET(0x190396B0)

inline static constexpr unsigned int EDNGMJFHOIO_TypeDefinitionIndex = 9383;

class EDNGMJFHOIO : public ::System::Object
{
public:
	::System::String* KAFAHOCMOMA; // 0x10
	::System::String* AFNNDHPNMAE; // 0x18
	::JNCMNLNIJGA PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 JAIFPGCENAJ; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Boolean GHLLMJNNEMJ; // 0x3F

	::System::Void _ctor(::JNCMNLNIJGA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JNCMNLNIJGA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDNGMJFHOIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGMJFHOIO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* JAKFMFGKEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGMJFHOIO_JAKFMFGKEOA_OFFSET))(this);
	}

	::System::Boolean HIMAOADPJEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGMJFHOIO_HIMAOADPJEK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDNGMJFHOIO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGMJFHOIO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGMJFHOIO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GNKFMOPIIMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGMJFHOIO_GNKFMOPIIMH_OFFSET))(this);
	}
};

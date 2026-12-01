#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMMDBGPCOE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define INHHFJNAHCK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1495E700)
#define INHHFJNAHCK_EGLHIMAKACN_OFFSET UNITYSDK_OFFSET(0x1495E5C0)
#define INHHFJNAHCK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1495E5B0)
#define INHHFJNAHCK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1495E5A0)
#define INHHFJNAHCK_MMFMEMDCHNN_OFFSET UNITYSDK_OFFSET(0x1495E7F0)
#define INHHFJNAHCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1495E590)

inline static constexpr unsigned int INHHFJNAHCK_TypeDefinitionIndex = 13017;

class INHHFJNAHCK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FGMMDBGPCOE PCKGGOHFLAO; // 0x18
	::System::String* LNBPLCHLDLJ; // 0x28
	::System::Int32 PFGKDMPDPHA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::FGMMDBGPCOE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FGMMDBGPCOE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + INHHFJNAHCK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INHHFJNAHCK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INHHFJNAHCK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EGLHIMAKACN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INHHFJNAHCK_EGLHIMAKACN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INHHFJNAHCK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MMFMEMDCHNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INHHFJNAHCK_MMFMEMDCHNN_OFFSET))(this);
	}
};

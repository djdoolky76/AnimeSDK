#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDDEBNBLMNB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IELFAIJGOEE_CILIIHOKNNN_OFFSET UNITYSDK_OFFSET(0x1694E220)
#define IELFAIJGOEE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1694E4C0)
#define IELFAIJGOEE_ELJLNMNGEDN_OFFSET UNITYSDK_OFFSET(0x1694E360)
#define IELFAIJGOEE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1694E4A0)
#define IELFAIJGOEE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1694E4B0)
#define IELFAIJGOEE_NPHKJFLOFJB_OFFSET UNITYSDK_OFFSET(0x1694E5B0)
#define IELFAIJGOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1694E210)

inline static constexpr unsigned int IELFAIJGOEE_TypeDefinitionIndex = 10125;

class IELFAIJGOEE : public ::System::Object
{
public:
	::System::String* BNNGOEPDGMP; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::GDDEBNBLMNB PCKGGOHFLAO; // 0x20
	::System::Int32 OMHKAPIHGNO; // 0x30
	::System::Int32 MACPGDOGECC; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::GDDEBNBLMNB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GDDEBNBLMNB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IELFAIJGOEE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CILIIHOKNNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFAIJGOEE_CILIIHOKNNN_OFFSET))(this);
	}

	::System::Int32 ELJLNMNGEDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFAIJGOEE_ELJLNMNGEDN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IELFAIJGOEE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFAIJGOEE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFAIJGOEE_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* NPHKJFLOFJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFAIJGOEE_NPHKJFLOFJB_OFFSET))(this);
	}
};

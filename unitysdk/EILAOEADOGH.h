#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
class NHPBKEKJIFH;
namespace MoleMole { class BaseRedDotRecord; }
namespace System { class String; }

#define EILAOEADOGH_GBHDKMAFACD_OFFSET UNITYSDK_OFFSET(0x1620A720)
#define EILAOEADOGH_HIDJAKCNECJ_OFFSET UNITYSDK_OFFSET(0x1620A4E0)
#define EILAOEADOGH_KMKMKDLFFJC_OFFSET UNITYSDK_OFFSET(0x1620A710)
#define EILAOEADOGH_LHGMBCMJCGE_OFFSET UNITYSDK_OFFSET(0x1620A730)
#define EILAOEADOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1620A4A0)

inline static constexpr unsigned int EILAOEADOGH_TypeDefinitionIndex = 65533;

class EILAOEADOGH : public ::System::Object
{
public:
	::MoleMole::BaseRedDotRecord* GCGNEPIPKBE; // 0x10
	::NHPBKEKJIFH* PODMCHEFPGE; // 0x18
	::System::String* OCHFIDPJDBL; // 0x20
	::System::Boolean FPPBMHBIANP; // 0x28
	::System::Byte _padding0[0x7];
	::System::Int64 _PEKJADJGFPA_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILAOEADOGH__CTOR_OFFSET))(this);
	}

	::System::Void HIDJAKCNECJ(::JCLOKDEPJPI* HJONGEBNAHE, ::System::String* JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::String*))((::PBYTE)hIl2Cpp + EILAOEADOGH_HIDJAKCNECJ_OFFSET))(this, HJONGEBNAHE, JEPEBOANLLG);
	}

	::System::Int64 KMKMKDLFFJC()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + EILAOEADOGH_KMKMKDLFFJC_OFFSET))(this);
	}

	::System::Void GBHDKMAFACD(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + EILAOEADOGH_GBHDKMAFACD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LHGMBCMJCGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EILAOEADOGH_LHGMBCMJCGE_OFFSET))(this);
	}
};

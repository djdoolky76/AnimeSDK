#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEKMOBOHFIA_EGMGEFGMFCL.h"
#include "unitysdk/System/Object.h"

class DCNEJBHEGFE;
class KLKPLBCKKOC;

#define KEMJGDNFNIJ_EELOAHBDHND_OFFSET UNITYSDK_OFFSET(0x15B4B360)
#define KEMJGDNFNIJ_FAFNPLADLDM_OFFSET UNITYSDK_OFFSET(0x15B4B140)
#define KEMJGDNFNIJ_FGBCBLFNPKA_OFFSET UNITYSDK_OFFSET(0x15B4B070)
#define KEMJGDNFNIJ_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x15B4B370)
#define KEMJGDNFNIJ_MBFPJPOEOKF_OFFSET UNITYSDK_OFFSET(0x15B4AEA0)
#define KEMJGDNFNIJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15B4B150)
#define KEMJGDNFNIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4AFB0)

inline static constexpr unsigned int KEMJGDNFNIJ_TypeDefinitionIndex = 65947;

class KEMJGDNFNIJ : public ::System::Object
{
public:
	::DCNEJBHEGFE* DBPHCHJPGOM; // 0x10
	::GEKMOBOHFIA_EGMGEFGMFCL IKLFNBMDPGB; // 0x18
	::System::Byte _padding0[0x4];
	::System::Int64 _ODKDNBHJFKK_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMJGDNFNIJ__CTOR_OFFSET))(this);
	}

	::System::Void MBFPJPOEOKF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEMJGDNFNIJ_MBFPJPOEOKF_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FGBCBLFNPKA(::KLKPLBCKKOC* JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::KLKPLBCKKOC*))((::PBYTE)hIl2Cpp + KEMJGDNFNIJ_FGBCBLFNPKA_OFFSET))(this, JCNPBHNNIJB);
	}

	::System::Void FAFNPLADLDM(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + KEMJGDNFNIJ_FAFNPLADLDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMJGDNFNIJ_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Int64 EELOAHBDHND()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMJGDNFNIJ_EELOAHBDHND_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMJGDNFNIJ_IHFEMHAMIFB_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AKOOJPHAONA.h"

class GIDAHBECALB;
class KBAJDIODLMA;
class KDADLNPEFIE;
class LMHKCGHADMM;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define ALIMKIBDGOD_AFCBBDGIFKE_OFFSET UNITYSDK_OFFSET(0x14C49D50)
#define ALIMKIBDGOD_FNMKFHPJGJE_OFFSET UNITYSDK_OFFSET(0x14C49D10)
#define ALIMKIBDGOD_HLGDEPPMBDB_OFFSET UNITYSDK_OFFSET(0x14C49C40)
#define ALIMKIBDGOD_HMMMLAGIFAG_OFFSET UNITYSDK_OFFSET(0x14C49D30)
#define ALIMKIBDGOD_JOBHINPCJMI_OFFSET UNITYSDK_OFFSET(0x14C49D70)
#define ALIMKIBDGOD_MGOHDBJHPFA_OFFSET UNITYSDK_OFFSET(0x14C49D80)
#define ALIMKIBDGOD_NAEGLFLKLIL_OFFSET UNITYSDK_OFFSET(0x14C49C90)
#define ALIMKIBDGOD_NKFMKHFAOJN_OFFSET UNITYSDK_OFFSET(0x14C49D60)
#define ALIMKIBDGOD_OBBOHCJJOHP_OFFSET UNITYSDK_OFFSET(0x14C49D40)
#define ALIMKIBDGOD_OJDFKJLBOPG_OFFSET UNITYSDK_OFFSET(0x14C49D20)
#define ALIMKIBDGOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14C49D00)

inline static constexpr unsigned int ALIMKIBDGOD_TypeDefinitionIndex = 55134;

class ALIMKIBDGOD : public ::System::Object
{
public:
	::KDADLNPEFIE* _IBJOHDBFAPM_k__BackingField; // 0x10
	::System::Func_1<::GIDAHBECALB*>* _BHEICNBDGOH_k__BackingField; // 0x18
	::KBAJDIODLMA* FMPNOCNLDFF; // 0x20
	::System::Boolean _OFDGDCPEOIM_k__BackingField; // 0x28
	::System::Boolean OIBIEILFHCC; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 _NEKNEKIAPLC_k__BackingField; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIMKIBDGOD__CTOR_OFFSET))(this);
	}

	::System::Void HLGDEPPMBDB(::LMHKCGHADMM* KJCAAKONJEP, ::AKOOJPHAONA& FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::LMHKCGHADMM*, ::AKOOJPHAONA&))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_HLGDEPPMBDB_OFFSET))(this, KJCAAKONJEP, FEJGHKDKIIL);
	}

	::System::String* NAEGLFLKLIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_NAEGLFLKLIL_OFFSET))(this);
	}

	::System::Void FNMKFHPJGJE(::KDADLNPEFIE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KDADLNPEFIE*))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_FNMKFHPJGJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OJDFKJLBOPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_OJDFKJLBOPG_OFFSET))(this);
	}

	::System::Void HMMMLAGIFAG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_HMMMLAGIFAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OBBOHCJJOHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_OBBOHCJJOHP_OFFSET))(this);
	}

	::System::Void AFCBBDGIFKE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_AFCBBDGIFKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NKFMKHFAOJN(::System::Func_1<::GIDAHBECALB*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::GIDAHBECALB*>*))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_NKFMKHFAOJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::KDADLNPEFIE* JOBHINPCJMI()
	{
		return ((::KDADLNPEFIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_JOBHINPCJMI_OFFSET))(this);
	}

	::System::Func_1<::GIDAHBECALB*>* MGOHDBJHPFA()
	{
		return ((::System::Func_1<::GIDAHBECALB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIMKIBDGOD_MGOHDBJHPFA_OFFSET))(this);
	}
};

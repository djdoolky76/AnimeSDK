#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCNBJGGNIEA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJKJAOMIBCD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x186064D0)
#define CJKJAOMIBCD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18606130)
#define CJKJAOMIBCD_HHCBLDEAFNG_OFFSET UNITYSDK_OFFSET(0x18606390)
#define CJKJAOMIBCD_ICOGIAHLIFM_OFFSET UNITYSDK_OFFSET(0x18606280)
#define CJKJAOMIBCD_JCBLPCPGCBD_OFFSET UNITYSDK_OFFSET(0x18605FF0)
#define CJKJAOMIBCD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x186065C0)
#define CJKJAOMIBCD_OPMGJEPFBKC_OFFSET UNITYSDK_OFFSET(0x18605D20)
#define CJKJAOMIBCD_PKCEFLJCLIH_OFFSET UNITYSDK_OFFSET(0x18606140)
#define CJKJAOMIBCD__CTOR_OFFSET UNITYSDK_OFFSET(0x18605D10)

inline static constexpr unsigned int CJKJAOMIBCD_TypeDefinitionIndex = 10155;

class CJKJAOMIBCD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* LPLLCCLHPKL; // 0x18
	::LCNBJGGNIEA PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* ECNHKKBBNNI; // 0x30
	::System::Int32 JBLMHBCIDKG; // 0x38
	::System::Int32 BJOABKIIHAN; // 0x3C
	::System::Int32 GIKEKPIOBAK; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 GHIONNNAGMD; // 0x48

	::System::Void _ctor(::LCNBJGGNIEA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNBJGGNIEA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CJKJAOMIBCD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OPMGJEPFBKC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_OPMGJEPFBKC_OFFSET))(this);
	}

	::System::Int32 JCBLPCPGCBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_JCBLPCPGCBD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PKCEFLJCLIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_PKCEFLJCLIH_OFFSET))(this);
	}

	::System::String* ICOGIAHLIFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_ICOGIAHLIFM_OFFSET))(this);
	}

	::System::Int32 HHCBLDEAFNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_HHCBLDEAFNG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKJAOMIBCD_LHFANFEPJHL_OFFSET))(this);
	}
};

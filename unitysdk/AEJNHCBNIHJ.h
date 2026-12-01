#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJHHGCKAMIH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AEJNHCBNIHJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1900C5F0)
#define AEJNHCBNIHJ_GFEGBOJIPON_OFFSET UNITYSDK_OFFSET(0x1900C9C0)
#define AEJNHCBNIHJ_HAAFLKGFHBH_OFFSET UNITYSDK_OFFSET(0x1900C4B0)
#define AEJNHCBNIHJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1900C4A0)
#define AEJNHCBNIHJ_KOPHCBGMICC_OFFSET UNITYSDK_OFFSET(0x1900C6F0)
#define AEJNHCBNIHJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1900C6E0)
#define AEJNHCBNIHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1900C490)

inline static constexpr unsigned int AEJNHCBNIHJ_TypeDefinitionIndex = 17433;

class AEJNHCBNIHJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HMNHPBJHMKI; // 0x10
	::IJHHGCKAMIH PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CIGJCMHFFFE; // 0x34
	::System::Int32 IMEJEHHCPNA; // 0x38

	::System::Void _ctor(::IJHHGCKAMIH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IJHHGCKAMIH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AEJNHCBNIHJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AEJNHCBNIHJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HAAFLKGFHBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNHCBNIHJ_HAAFLKGFHBH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNHCBNIHJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNHCBNIHJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KOPHCBGMICC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNHCBNIHJ_KOPHCBGMICC_OFFSET))(this);
	}

	::System::Int32 GFEGBOJIPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNHCBNIHJ_GFEGBOJIPON_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHJJCMNENJF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDHLKJOAJPI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15353160)
#define DDHLKJOAJPI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x153534B0)
#define DDHLKJOAJPI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x153534C0)
#define DDHLKJOAJPI_OKKCMIHJLOE_OFFSET UNITYSDK_OFFSET(0x15353250)
#define DDHLKJOAJPI__CTOR_OFFSET UNITYSDK_OFFSET(0x15353150)

inline static constexpr unsigned int DDHLKJOAJPI_TypeDefinitionIndex = 13684;

class DDHLKJOAJPI : public ::System::Object
{
public:
	::MHJJCMNENJF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* EABKPNKLFFI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::MHJJCMNENJF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MHJJCMNENJF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DDHLKJOAJPI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHLKJOAJPI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* OKKCMIHJLOE()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHLKJOAJPI_OKKCMIHJLOE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDHLKJOAJPI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHLKJOAJPI_LHFANFEPJHL_OFFSET))(this);
	}
};

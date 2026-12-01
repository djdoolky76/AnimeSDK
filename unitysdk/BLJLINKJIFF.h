#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/BLJLINKJIFF_KHAFOLKKAOM.h"

class CJIOEJODNAF;
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
template <typename T> class LACHJAJGPHO_1;
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define BLJLINKJIFF_APBECBNAGJF_OFFSET UNITYSDK_OFFSET(0x17479F00)
#define BLJLINKJIFF_IKCPCILONPK_OFFSET UNITYSDK_OFFSET(0x17478930)
#define BLJLINKJIFF_KEEDNNKIAGJ_OFFSET UNITYSDK_OFFSET(0x17478E20)
#define BLJLINKJIFF_LPDNCIFPBNM_OFFSET UNITYSDK_OFFSET(0x17478880)
#define BLJLINKJIFF_MHDLKPCLIOM_OFFSET UNITYSDK_OFFSET(0x1747A360)
#define BLJLINKJIFF_ODACPLGPLAM_OFFSET UNITYSDK_OFFSET(0x1747A3F0)
#define BLJLINKJIFF_OIHODMNNDIO_OFFSET UNITYSDK_OFFSET(0x174784D0)
#define BLJLINKJIFF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17478150)
#define BLJLINKJIFF_OOIKNHPKOKD_OFFSET UNITYSDK_OFFSET(0x17478A70)
#define BLJLINKJIFF__CTOR_OFFSET UNITYSDK_OFFSET(0x174784C0)

inline static constexpr unsigned int BLJLINKJIFF_TypeDefinitionIndex = 80367;

class BLJLINKJIFF : public ::NDJMLGEEHAC
{
public:
	::PLAHMKIMBOO_1<::System::Int32>* JFMKHCJMHOH; // 0x88
	::LACHJAJGPHO_1<::CJIOEJODNAF*>* FFENHDDJKPI; // 0x90
	::LACHJAJGPHO_1<::System::Int32>* EDPIJMMKDPL; // 0x98
	::PLAHMKIMBOO_1<::System::Boolean>* PNFHEMNEBKH; // 0xA0
	::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Int32>* PDAPLONAPOI; // 0xA8
	::OFFOKECEPFF_1<::System::Int64>* CMHPKEEHLBH; // 0xB0
	::PLAHMKIMBOO_1<::System::Int32>* EANOPDFJILL; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJLINKJIFF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJLINKJIFF_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Int32 OIHODMNNDIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJLINKJIFF_OIHODMNNDIO_OFFSET))(this);
	}

	::CJIOEJODNAF* LPDNCIFPBNM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CJIOEJODNAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLJLINKJIFF_LPDNCIFPBNM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 IKCPCILONPK(::System::Int32 LBPNHAHJJIP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLJLINKJIFF_IKCPCILONPK_OFFSET))(this, LBPNHAHJJIP);
	}

	::System::Int32 OOIKNHPKOKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJLINKJIFF_OOIKNHPKOKD_OFFSET))(this);
	}

	::System::Void KEEDNNKIAGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJLINKJIFF_KEEDNNKIAGJ_OFFSET))(this);
	}

	::CJIOEJODNAF* APBECBNAGJF(::System::UInt32 CDHFIPCGJGI)
	{
		return ((::CJIOEJODNAF*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BLJLINKJIFF_APBECBNAGJF_OFFSET))(this, CDHFIPCGJGI);
	}

	static ::System::Void MHDLKPCLIOM(::BLJLINKJIFF_KHAFOLKKAOM& param_0)
	{
		return ((::System::Void(*)(::BLJLINKJIFF_KHAFOLKKAOM&))((::PBYTE)hIl2Cpp + BLJLINKJIFF_MHDLKPCLIOM_OFFSET))(param_0);
	}

	::System::Boolean ODACPLGPLAM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJLINKJIFF_ODACPLGPLAM_OFFSET))(this);
	}
};

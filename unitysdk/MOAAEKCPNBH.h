#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/MGOILJEBMCC.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MOAAEKCPNBH_AODNEECABKJ_OFFSET UNITYSDK_OFFSET(0x1232CD80)
#define MOAAEKCPNBH_BLNFCLBBMAE_OFFSET UNITYSDK_OFFSET(0x1232BC30)
#define MOAAEKCPNBH_CCBBDINBDIB_OFFSET UNITYSDK_OFFSET(0x1232CE40)
#define MOAAEKCPNBH_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1232BC90)
#define MOAAEKCPNBH_IBDBCEBNOLB_OFFSET UNITYSDK_OFFSET(0x1232CDC0)
#define MOAAEKCPNBH_JPGOFEDBONM_OFFSET UNITYSDK_OFFSET(0x1232BD00)
#define MOAAEKCPNBH_NCMNBJJLHGG_OFFSET UNITYSDK_OFFSET(0x1232CCF0)
#define MOAAEKCPNBH_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x1232BD50)
#define MOAAEKCPNBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1232C0D0)
#define MOAAEKCPNBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1232C050)

inline static constexpr unsigned int MOAAEKCPNBH_TypeDefinitionIndex = 96312;

class MOAAEKCPNBH : public ::MGOILJEBMCC
{
public:
	static ::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>** StaticGet_JAKNALNEOKM()
	{
		return (::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MOAAEKCPNBH_TypeDefinitionIndex)->GetStaticField(0x4E050);
	}
	static ::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Collections::Generic::HashSet_1<::FDCPIHGJFAL>*>** StaticGet_BIOPPMKBHML()
	{
		return (::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Collections::Generic::HashSet_1<::FDCPIHGJFAL>*>**)Il2CppClass::FromTypeDefinitionIndex(MOAAEKCPNBH_TypeDefinitionIndex)->GetStaticField(0x4E058);
	}
	static ::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Collections::Generic::HashSet_1<::FDCPIHGJFAL>*>** StaticGet_PGOHLHCJIII()
	{
		return (::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Collections::Generic::HashSet_1<::FDCPIHGJFAL>*>**)Il2CppClass::FromTypeDefinitionIndex(MOAAEKCPNBH_TypeDefinitionIndex)->GetStaticField(0x4E060);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAAEKCPNBH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOAAEKCPNBH__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>* BLNFCLBBMAE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_BLNFCLBBMAE_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::FDCPIHGJFAL BIEMAHMEEOM, ::FDCPIHGJFAL KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::FDCPIHGJFAL, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::FDCPIHGJFAL JPGOFEDBONM()
	{
		return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_JPGOFEDBONM_OFFSET))(this);
	}

	::System::Boolean OECMKIHHLPJ(::FDCPIHGJFAL BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_OECMKIHHLPJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::FDCPIHGJFAL NCMNBJJLHGG()
	{
		return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_NCMNBJJLHGG_OFFSET))(this);
	}

	::System::Boolean AODNEECABKJ(::FDCPIHGJFAL JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_AODNEECABKJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IBDBCEBNOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_IBDBCEBNOLB_OFFSET))(this);
	}

	::System::Int32 CCBBDINBDIB(::FDCPIHGJFAL JHCNJMPAMGC, ::FDCPIHGJFAL HKHKMBJKEBI)
	{
		return ((::System::Int32(*)(::PVOID, ::FDCPIHGJFAL, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOAAEKCPNBH_CCBBDINBDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

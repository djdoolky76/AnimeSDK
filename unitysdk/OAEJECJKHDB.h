#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIEALELKABP.h"
#include "unitysdk/System/Object.h"

class GBJILJFILAI;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OAEJECJKHDB_AANJPNPCLAJ_OFFSET UNITYSDK_OFFSET(0x14D08230)
#define OAEJECJKHDB_CBHPCJAGJBB_1_OFFSET UNITYSDK_OFFSET(0x14D07A30)
#define OAEJECJKHDB_CBHPCJAGJBB_OFFSET UNITYSDK_OFFSET(0x14D079D0)
#define OAEJECJKHDB_CGAHOEDNEOG_OFFSET UNITYSDK_OFFSET(0x14D07DC0)
#define OAEJECJKHDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D07FC0)
#define OAEJECJKHDB_FAIPILOOIBJ_OFFSET UNITYSDK_OFFSET(0x14D07400)
#define OAEJECJKHDB_IPPKBEJLLGF_OFFSET UNITYSDK_OFFSET(0x14D08290)
#define OAEJECJKHDB_KBLBNHEDABM_OFFSET UNITYSDK_OFFSET(0x14D07720)
#define OAEJECJKHDB_KHFDLIPJGMK_OFFSET UNITYSDK_OFFSET(0x14D082E0)
#define OAEJECJKHDB_MGENPGIDPDI_OFFSET UNITYSDK_OFFSET(0x14D07820)
#define OAEJECJKHDB_NNMPBCJDHDJ_OFFSET UNITYSDK_OFFSET(0x14D081D0)
#define OAEJECJKHDB_PGNEGIGCAAH_OFFSET UNITYSDK_OFFSET(0x14D07C00)
#define OAEJECJKHDB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D080D0)

inline static constexpr unsigned int OAEJECJKHDB_TypeDefinitionIndex = 92504;

class OAEJECJKHDB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GBJILJFILAI*>*>* PHOCCNNFPPH; // 0x10
	::System::Collections::Generic::Dictionary_2<::BIEALELKABP, ::GBJILJFILAI*>* PHMAHECPBED; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEJECJKHDB__CTOR_OFFSET))(this);
	}

	::System::Boolean FAIPILOOIBJ(::GBJILJFILAI* KOBJPNJNKAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + OAEJECJKHDB_FAIPILOOIBJ_OFFSET))(this, KOBJPNJNKAA);
	}

	::System::Boolean KBLBNHEDABM(::BIEALELKABP& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BIEALELKABP&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_KBLBNHEDABM_OFFSET))(this, GLOKBHBFPLB);
	}

	::GBJILJFILAI* MGENPGIDPDI(::BIEALELKABP& GLOKBHBFPLB)
	{
		return ((::GBJILJFILAI*(*)(::PVOID, ::BIEALELKABP&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_MGENPGIDPDI_OFFSET))(this, GLOKBHBFPLB);
	}

	::BIEALELKABP CBHPCJAGJBB(::System::Int32 IBCFHHIGMCB)
	{
		return ((::BIEALELKABP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAEJECJKHDB_CBHPCJAGJBB_OFFSET))(this, IBCFHHIGMCB);
	}

	::BIEALELKABP CBHPCJAGJBB_1(::System::Int32 IBCFHHIGMCB, ::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*& NKLMIJFLDJF)
	{
		return ((::BIEALELKABP(*)(::PVOID, ::System::Int32, ::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_CBHPCJAGJBB_1_OFFSET))(this, IBCFHHIGMCB, NKLMIJFLDJF);
	}

	::BIEALELKABP PGNEGIGCAAH(::System::Int32 IBCFHHIGMCB)
	{
		return ((::BIEALELKABP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAEJECJKHDB_PGNEGIGCAAH_OFFSET))(this, IBCFHHIGMCB);
	}

	::System::Boolean CGAHOEDNEOG(::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*& NKLMIJFLDJF, ::System::Collections::Generic::List_1<::GBJILJFILAI*>*& GLGLDJLPKOA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*&, ::System::Collections::Generic::List_1<::GBJILJFILAI*>*&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_CGAHOEDNEOG_OFFSET))(this, NKLMIJFLDJF, GLGLDJLPKOA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEJECJKHDB_DISPOSE_OFFSET))(this);
	}

	::System::Boolean NNMPBCJDHDJ(::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*& NKLMIJFLDJF, ::System::Collections::Generic::List_1<::GBJILJFILAI*>*& GLGLDJLPKOA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*&, ::System::Collections::Generic::List_1<::GBJILJFILAI*>*&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_NNMPBCJDHDJ_OFFSET))(this, NKLMIJFLDJF, GLGLDJLPKOA);
	}

	::BIEALELKABP AANJPNPCLAJ(::System::Int32 IBCFHHIGMCB, ::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*& NKLMIJFLDJF)
	{
		return ((::BIEALELKABP(*)(::PVOID, ::System::Int32, ::System::Func_2<::GBJILJFILAI*, ::System::Boolean>*&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_AANJPNPCLAJ_OFFSET))(this, IBCFHHIGMCB, NKLMIJFLDJF);
	}

	::GBJILJFILAI* IPPKBEJLLGF(::BIEALELKABP& GLOKBHBFPLB)
	{
		return ((::GBJILJFILAI*(*)(::PVOID, ::BIEALELKABP&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_IPPKBEJLLGF_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean KHFDLIPJGMK(::BIEALELKABP& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BIEALELKABP&))((::PBYTE)hIl2Cpp + OAEJECJKHDB_KHFDLIPJGMK_OFFSET))(this, GLOKBHBFPLB);
	}
};

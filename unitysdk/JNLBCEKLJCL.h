#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHHOAFFPMGI.h"
#include "unitysdk/HFLECJCLMOM.h"

class CLBCAAJKIFJ;
namespace MoleMole { class BubbleGroupPlayGraphContent; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNLBCEKLJCL_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x1C3EA090)
#define JNLBCEKLJCL_CGIINBKPLJE_OFFSET UNITYSDK_OFFSET(0x1C3EA1F0)
#define JNLBCEKLJCL_CHMFCLFBPDD_OFFSET UNITYSDK_OFFSET(0x1C3E9790)
#define JNLBCEKLJCL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C3E9660)
#define JNLBCEKLJCL_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1C3E9F30)
#define JNLBCEKLJCL_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x1C3E9850)
#define JNLBCEKLJCL_GDLDENIKAPP_OFFSET UNITYSDK_OFFSET(0x1C3E99B0)
#define JNLBCEKLJCL_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1C3E96A0)
#define JNLBCEKLJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E9770)

inline static constexpr unsigned int JNLBCEKLJCL_TypeDefinitionIndex = 86663;

class JNLBCEKLJCL
{
public:
	::System::Collections::Generic::Dictionary_2<::JHHOAFFPMGI, ::CLBCAAJKIFJ*>* DLLALJNNFDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLBCEKLJCL__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_ONCREATE_OFFSET))(this);
	}

	static ::CLBCAAJKIFJ* CHMFCLFBPDD()
	{
		return ((::CLBCAAJKIFJ*(*)())((::PBYTE)hIl2Cpp + JNLBCEKLJCL_CHMFCLFBPDD_OFFSET))();
	}

	::System::Void FCAKOEMNKAL(::JHHOAFFPMGI GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::JHHOAFFPMGI))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_FCAKOEMNKAL_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Boolean GDLDENIKAPP(::JHHOAFFPMGI GJAIDBBKNBF, ::MoleMole::BubbleGroupPlayGraphContent* FKGELHNAGCC, ::System::Func_1<::CLBCAAJKIFJ*>* ADCNEDFCHCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JHHOAFFPMGI, ::MoleMole::BubbleGroupPlayGraphContent*, ::System::Func_1<::CLBCAAJKIFJ*>*))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_GDLDENIKAPP_OFFSET))(this, GJAIDBBKNBF, FKGELHNAGCC, ADCNEDFCHCJ);
	}

	::System::Void BHKNLJBKEEP(::JHHOAFFPMGI GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::JHHOAFFPMGI))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_BHKNLJBKEEP_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void CGIINBKPLJE(::HFLECJCLMOM IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::HFLECJCLMOM))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_CGIINBKPLJE_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Void EDBCNNNPDBA(::JHHOAFFPMGI GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::JHHOAFFPMGI))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_EDBCNNNPDBA_OFFSET))(this, GJAIDBBKNBF);
	}
};

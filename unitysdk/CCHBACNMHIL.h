#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CCHBACNMHIL_CAIPCGJJGNF.h"

#define CCHBACNMHIL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18488630)
#define CCHBACNMHIL_EOGOJEMANBF_OFFSET UNITYSDK_OFFSET(0x18488760)
#define CCHBACNMHIL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x184884D0)
#define CCHBACNMHIL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x184885B0)
#define CCHBACNMHIL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x18488860)
#define CCHBACNMHIL_KKAPEKCCHLM_OFFSET UNITYSDK_OFFSET(0x184887B0)
#define CCHBACNMHIL_NGLOFGMLHCL_OFFSET UNITYSDK_OFFSET(0x184886C0)
#define CCHBACNMHIL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18488480)
#define CCHBACNMHIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18488520)
#define CCHBACNMHIL__CTOR_OFFSET UNITYSDK_OFFSET(0x184885A0)

inline static constexpr unsigned int CCHBACNMHIL_TypeDefinitionIndex = 42084;

class CCHBACNMHIL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x82; // 0x0
	::CCHBACNMHIL_CAIPCGJJGNF HOGBGHHADNN; // 0x48
	::System::Single BGCJMKDKMFN; // 0x4C
	::System::Single MJOBAOLLFCE; // 0x50
	::System::UInt32 IDCKGBEDINN; // 0x54
	::System::UInt32 DGGIAFHFILJ; // 0x58
	::System::Single LPACBNBHLNB; // 0x5C
	::System::Single NADJNCBFJMH; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCHBACNMHIL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHBACNMHIL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHBACNMHIL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHBACNMHIL_GETCLASSID_OFFSET))(this);
	}

	static ::CCHBACNMHIL* GNKOMIEMKDG()
	{
		return ((::CCHBACNMHIL*(*)())((::PBYTE)hIl2Cpp + CCHBACNMHIL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHBACNMHIL_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void NGLOFGMLHCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHBACNMHIL_NGLOFGMLHCL_OFFSET))(this);
	}

	::System::Void EOGOJEMANBF(::CCHBACNMHIL_CAIPCGJJGNF BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::CCHBACNMHIL_CAIPCGJJGNF))((::PBYTE)hIl2Cpp + CCHBACNMHIL_EOGOJEMANBF_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void KKAPEKCCHLM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCHBACNMHIL_KKAPEKCCHLM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 IMAIGIDBEBK, ::System::UInt32 AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CCHBACNMHIL_KEEAOKKEBJL_OFFSET))(this, IMAIGIDBEBK, AJGEIPNHMJD);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFONGPBGEOB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EJPLAPJFOHK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1AC84E80)
#define EJPLAPJFOHK_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1AC84E00)
#define EJPLAPJFOHK_IDBAKJMIKON_OFFSET UNITYSDK_OFFSET(0x1AC85160)
#define EJPLAPJFOHK_IGEJPFHMAFH_OFFSET UNITYSDK_OFFSET(0x1AC851F0)
#define EJPLAPJFOHK_IMAKIACJNKE_OFFSET UNITYSDK_OFFSET(0x1AC84FE0)
#define EJPLAPJFOHK_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1AC84E40)
#define EJPLAPJFOHK_PABIHHHOFOD_OFFSET UNITYSDK_OFFSET(0x1AC84EC0)
#define EJPLAPJFOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC84F10)

inline static constexpr unsigned int EJPLAPJFOHK_TypeDefinitionIndex = 92358;

class EJPLAPJFOHK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IFONGPBGEOB*>* JCHDHDANIBG; // 0x10
	::System::Collections::Generic::List_1<::EJPLAPJFOHK*>* FNPBDOOCFNI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPLAPJFOHK__CTOR_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPLAPJFOHK_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPLAPJFOHK_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPLAPJFOHK_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void PABIHHHOFOD(::EJPLAPJFOHK* DPONFKFHMHB)
	{
		return ((::System::Void(*)(::PVOID, ::EJPLAPJFOHK*))((::PBYTE)hIl2Cpp + EJPLAPJFOHK_PABIHHHOFOD_OFFSET))(this, DPONFKFHMHB);
	}

	::System::Void IMAKIACJNKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPLAPJFOHK_IMAKIACJNKE_OFFSET))(this);
	}

	::System::Void IDBAKJMIKON(::IFONGPBGEOB* OIIECNHEGID)
	{
		return ((::System::Void(*)(::PVOID, ::IFONGPBGEOB*))((::PBYTE)hIl2Cpp + EJPLAPJFOHK_IDBAKJMIKON_OFFSET))(this, OIIECNHEGID);
	}

	::System::Void IGEJPFHMAFH(::IFONGPBGEOB* OIIECNHEGID)
	{
		return ((::System::Void(*)(::PVOID, ::IFONGPBGEOB*))((::PBYTE)hIl2Cpp + EJPLAPJFOHK_IGEJPFHMAFH_OFFSET))(this, OIIECNHEGID);
	}
};

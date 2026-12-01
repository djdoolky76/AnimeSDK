#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOINIJANIJP.h"

class MPHLDMAMMMP;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIEDKBDNJON_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1276B340)
#define MIEDKBDNJON_EMCFLJFPAMH_OFFSET UNITYSDK_OFFSET(0x1276B380)
#define MIEDKBDNJON_HJBOCGAJKFH_OFFSET UNITYSDK_OFFSET(0x1276B090)
#define MIEDKBDNJON_IHECDIIAOIB_OFFSET UNITYSDK_OFFSET(0x1276B520)
#define MIEDKBDNJON_MDEIAONGDPL_OFFSET UNITYSDK_OFFSET(0x1276B5B0)
#define MIEDKBDNJON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1276B2F0)
#define MIEDKBDNJON__CTOR_OFFSET UNITYSDK_OFFSET(0x1276A9B0)

inline static constexpr unsigned int MIEDKBDNJON_TypeDefinitionIndex = 54652;

class MIEDKBDNJON : public ::MOINIJANIJP
{
public:
	::System::String* KOBBAGEKGHH; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MOINIJANIJP*>* LPFEJEHOMKB; // 0x18
	::System::String* DGOCFGHBMOD; // 0x20
	::System::Boolean KDMGKLENPKL; // 0x28

	::System::Void _ctor(::System::String* HELNPEIGCPP, ::System::Func_2<::System::String*, ::System::Double>* MDFDNPIFFBO, ::System::Func_2<::System::String*, ::System::String*>* MDDBMEEEHGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_2<::System::String*, ::System::Double>*, ::System::Func_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIEDKBDNJON__CTOR_OFFSET))(this, HELNPEIGCPP, MDFDNPIFFBO, MDDBMEEEHGM);
	}

	::System::String* HJBOCGAJKFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIEDKBDNJON_HJBOCGAJKFH_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIEDKBDNJON_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIEDKBDNJON_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void EMCFLJFPAMH(::MPHLDMAMMMP* JMJBCDKIDIJ)
	{
		return ((::System::Void(*)(::PVOID, ::MPHLDMAMMMP*))((::PBYTE)hIl2Cpp + MIEDKBDNJON_EMCFLJFPAMH_OFFSET))(this, JMJBCDKIDIJ);
	}

	::System::String* IHECDIIAOIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIEDKBDNJON_IHECDIIAOIB_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* MDEIAONGDPL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIEDKBDNJON_MDEIAONGDPL_OFFSET))(this);
	}
};

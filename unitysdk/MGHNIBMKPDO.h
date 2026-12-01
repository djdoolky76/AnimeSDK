#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOHHNDCKFDF.h"
#include "unitysdk/HCDBBADEHEN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MGHNIBMKPDO_BAMKBHCBNEA_OFFSET UNITYSDK_OFFSET(0x202D0490)
#define MGHNIBMKPDO_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x202D0100)
#define MGHNIBMKPDO_EFMICEMBJHC_OFFSET UNITYSDK_OFFSET(0x202D04A0)
#define MGHNIBMKPDO_ICCAPBHBHOO_OFFSET UNITYSDK_OFFSET(0x202D0960)
#define MGHNIBMKPDO_JEKNIEKDOGK_OFFSET UNITYSDK_OFFSET(0x202D0AD0)
#define MGHNIBMKPDO_KCFFGGKGKEJ_OFFSET UNITYSDK_OFFSET(0x202CFF30)
#define MGHNIBMKPDO__CTOR_OFFSET UNITYSDK_OFFSET(0x202D0350)

inline static constexpr unsigned int MGHNIBMKPDO_TypeDefinitionIndex = 100491;

class MGHNIBMKPDO : public ::HCDBBADEHEN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::HCDBBADEHEN*>* PFBGEHBNDME; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BOHHNDCKFDF>* DGJIBJONPMH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHNIBMKPDO__CTOR_OFFSET))(this);
	}

	::System::Void KCFFGGKGKEJ(::System::Int32 LJAMMBJNMJM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGHNIBMKPDO_KCFFGGKGKEJ_OFFSET))(this, LJAMMBJNMJM);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHNIBMKPDO_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void BAMKBHCBNEA(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGHNIBMKPDO_BAMKBHCBNEA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::MGHNIBMKPDO* EFMICEMBJHC(::System::Collections::Generic::List_1<::BOHHNDCKFDF>* NOJGIPBPOJH)
	{
		return ((::MGHNIBMKPDO*(*)(::System::Collections::Generic::List_1<::BOHHNDCKFDF>*))((::PBYTE)hIl2Cpp + MGHNIBMKPDO_EFMICEMBJHC_OFFSET))(NOJGIPBPOJH);
	}

	::System::Void ICCAPBHBHOO(::System::String* AALIOBMFDGI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MGHNIBMKPDO_ICCAPBHBHOO_OFFSET))(this, AALIOBMFDGI);
	}

	::System::Void JEKNIEKDOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHNIBMKPDO_JEKNIEKDOGK_OFFSET))(this);
	}
};

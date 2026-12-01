#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDKEALMCGHG_LLECFJHJJBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDKEALMCGHG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17BC8190)
#define CDKEALMCGHG_JIPFOIHDHAC_OFFSET UNITYSDK_OFFSET(0x17BC7D20)
#define CDKEALMCGHG_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x17BC7EC0)
#define CDKEALMCGHG__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC7C90)

inline static constexpr unsigned int CDKEALMCGHG_TypeDefinitionIndex = 93850;

class CDKEALMCGHG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PLELHDFPJHN; // 0x10
	::System::Single HOCHFGPKEHB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKEALMCGHG__CTOR_OFFSET))(this);
	}

	::System::Single JIPFOIHDHAC(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CDKEALMCGHG_JIPFOIHDHAC_OFFSET))(this, GJAIDBBKNBF);
	}

	::CDKEALMCGHG_LLECFJHJJBN* JKLKBHNCNBP(::System::String* GJAIDBBKNBF, ::System::Object* ONFHHJELJBN)
	{
		return ((::CDKEALMCGHG_LLECFJHJJBN*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + CDKEALMCGHG_JKLKBHNCNBP_OFFSET))(this, GJAIDBBKNBF, ONFHHJELJBN);
	}

	::System::Void APNOPDLLKKA(::System::Single PKPFOMJCIGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDKEALMCGHG_APNOPDLLKKA_OFFSET))(this, PKPFOMJCIGB);
	}
};

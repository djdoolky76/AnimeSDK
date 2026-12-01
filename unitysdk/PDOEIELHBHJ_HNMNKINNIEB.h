#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PDOEIELHBHJ;
namespace System { class String; }

#define PDOEIELHBHJ_HNMNKINNIEB_APJONNKOKME_OFFSET UNITYSDK_OFFSET(0x18760A50)
#define PDOEIELHBHJ_HNMNKINNIEB_BFBBAKNCHHG_OFFSET UNITYSDK_OFFSET(0x18760910)
#define PDOEIELHBHJ_HNMNKINNIEB_CEPAOHNPAPC_OFFSET UNITYSDK_OFFSET(0x187605D0)
#define PDOEIELHBHJ_HNMNKINNIEB_EIBPCNHKOGD_OFFSET UNITYSDK_OFFSET(0x18760420)
#define PDOEIELHBHJ_HNMNKINNIEB__CTOR_OFFSET UNITYSDK_OFFSET(0x18760410)

inline static constexpr unsigned int PDOEIELHBHJ_HNMNKINNIEB_TypeDefinitionIndex = 76389;

class PDOEIELHBHJ_HNMNKINNIEB : public ::System::Object
{
public:
	::PDOEIELHBHJ* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOEIELHBHJ_HNMNKINNIEB__CTOR_OFFSET))(this);
	}

	::System::Boolean EIBPCNHKOGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOEIELHBHJ_HNMNKINNIEB_EIBPCNHKOGD_OFFSET))(this);
	}

	::System::Boolean CEPAOHNPAPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOEIELHBHJ_HNMNKINNIEB_CEPAOHNPAPC_OFFSET))(this);
	}

	::System::Void BFBBAKNCHHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOEIELHBHJ_HNMNKINNIEB_BFBBAKNCHHG_OFFSET))(this);
	}

	::System::String* APJONNKOKME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOEIELHBHJ_HNMNKINNIEB_APJONNKOKME_OFFSET))(this);
	}
};

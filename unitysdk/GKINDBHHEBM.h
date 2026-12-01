#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class FKEPKKDJCPH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKINDBHHEBM_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x145EE9C0)
#define GKINDBHHEBM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x145EE8B0)
#define GKINDBHHEBM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x145EE7D0)
#define GKINDBHHEBM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x145EE940)
#define GKINDBHHEBM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x145EE780)
#define GKINDBHHEBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x145EE820)
#define GKINDBHHEBM__CTOR_OFFSET UNITYSDK_OFFSET(0x145EE8A0)

inline static constexpr unsigned int GKINDBHHEBM_TypeDefinitionIndex = 60144;

class GKINDBHHEBM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD2; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FKEPKKDJCPH*>* ADGENDFMMMM; // 0x48
	::System::Collections::Generic::List_1<::System::UInt32>* OMHCHOGINII; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKINDBHHEBM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKINDBHHEBM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKINDBHHEBM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKINDBHHEBM_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKINDBHHEBM_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::GKINDBHHEBM* GNKOMIEMKDG()
	{
		return ((::GKINDBHHEBM*(*)())((::PBYTE)hIl2Cpp + GKINDBHHEBM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKINDBHHEBM_CBKLEJCBEGL_OFFSET))(this);
	}
};

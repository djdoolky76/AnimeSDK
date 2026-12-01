#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGNFHMHMODC.h"
#include "unitysdk/System/Object.h"

class EMDNGAJGPKB;
class FBGKEKHEBGG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EPICIOEKIJO_ACNHLFDKLBE_OFFSET UNITYSDK_OFFSET(0x171B0B00)
#define EPICIOEKIJO_BGJGKIADHML_OFFSET UNITYSDK_OFFSET(0x171B0B70)
#define EPICIOEKIJO_FJFDCDKLNED_OFFSET UNITYSDK_OFFSET(0x171B09C0)
#define EPICIOEKIJO__CTOR_OFFSET UNITYSDK_OFFSET(0x171B0940)

inline static constexpr unsigned int EPICIOEKIJO_TypeDefinitionIndex = 96851;

class EPICIOEKIJO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EMDNGAJGPKB*>* HDKPPFOEKHI; // 0x10
	::FBGKEKHEBGG* NGIMKCCOLCM; // 0x18
	::System::Int32 JABLNBIGFCE; // 0x20
	::System::Int32 LHCAKNIJKMF; // 0x24
	::JGNFHMHMODC EOCNODHMMEG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICIOEKIJO__CTOR_OFFSET))(this);
	}

	::FBGKEKHEBGG* FJFDCDKLNED()
	{
		return ((::FBGKEKHEBGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICIOEKIJO_FJFDCDKLNED_OFFSET))(this);
	}

	::System::Int32 ACNHLFDKLBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICIOEKIJO_ACNHLFDKLBE_OFFSET))(this);
	}

	::System::Int32 BGJGKIADHML(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPICIOEKIJO_BGJGKIADHML_OFFSET))(this, KIIBMJHNODP);
	}
};

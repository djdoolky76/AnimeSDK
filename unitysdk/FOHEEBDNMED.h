#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFMNFPONOKP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOHEEBDNMED_FEGFMDOPLMB_OFFSET UNITYSDK_OFFSET(0x13BDACE0)
#define FOHEEBDNMED_MHODEGJIIJG_OFFSET UNITYSDK_OFFSET(0x13BDABA0)
#define FOHEEBDNMED_PCPEEHLNHDA_OFFSET UNITYSDK_OFFSET(0x13BDAD40)
#define FOHEEBDNMED__CTOR_OFFSET UNITYSDK_OFFSET(0x13BDAB90)

inline static constexpr unsigned int FOHEEBDNMED_TypeDefinitionIndex = 62248;

class FOHEEBDNMED : public ::System::Object
{
public:
	::System::Boolean DPIIEOJFLJO; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 JGLJLOBPEIK; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHEEBDNMED__CTOR_OFFSET))(this);
	}

	::System::Int32 MHODEGJIIJG(::FFMNFPONOKP* LGJBKPNPENM, ::FFMNFPONOKP* CECMBDMMJCN)
	{
		return ((::System::Int32(*)(::PVOID, ::FFMNFPONOKP*, ::FFMNFPONOKP*))((::PBYTE)hIl2Cpp + FOHEEBDNMED_MHODEGJIIJG_OFFSET))(this, LGJBKPNPENM, CECMBDMMJCN);
	}

	::System::Void FEGFMDOPLMB(::System::Int32& FOPPPDLKAEC, ::System::Int32& GJGFHPPHHPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOHEEBDNMED_FEGFMDOPLMB_OFFSET))(this, FOPPPDLKAEC, GJGFHPPHHPE);
	}

	::System::Collections::Generic::List_1<::FFMNFPONOKP*>* PCPEEHLNHDA()
	{
		return ((::System::Collections::Generic::List_1<::FFMNFPONOKP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHEEBDNMED_PCPEEHLNHDA_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KEDDIEAADCK_HNEEAOPINEJ_OFFSET UNITYSDK_OFFSET(0x1C99B8D0)
#define KEDDIEAADCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99B890)

inline static constexpr unsigned int KEDDIEAADCK_TypeDefinitionIndex = 70952;

class KEDDIEAADCK : public ::System::Object
{
public:
	::System::Boolean CNICIEGEBKH; // 0x10
	::System::Boolean EDEKBLFJJIK; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single MGFHPFGJGOA; // 0x14
	::System::Single PMIPFIJJKDA; // 0x18
	::System::Single FMHBOMNFKIC; // 0x1C
	::System::Int32 IEAHAPOGHOL; // 0x20
	::System::Single DLEJLBHGKMH; // 0x24
	::System::Int32 BOJLBDLLPCA; // 0x28
	::System::Int32 CPOFPCCHBIJ; // 0x2C
	::System::Single FOGJFGKLFCI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDDIEAADCK__CTOR_OFFSET))(this);
	}

	::System::Int32 HNEEAOPINEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDDIEAADCK_HNEEAOPINEJ_OFFSET))(this);
	}
};

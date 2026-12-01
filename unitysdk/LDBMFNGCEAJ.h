#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLGCDJCPOHK.h"

#define LDBMFNGCEAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1588C200)

inline static constexpr unsigned int LDBMFNGCEAJ_TypeDefinitionIndex = 61576;

class LDBMFNGCEAJ : public ::DLGCDJCPOHK
{
public:
	::System::Boolean PGOKAFLAPAK; // 0x20
	::System::Boolean EBCNPGPBEAO; // 0x21
	::System::Boolean PDGNHDOCBAG; // 0x22
	::System::Boolean FIBGCBLFECK; // 0x23
	::System::Boolean BLGNOMGAGKG; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBMFNGCEAJ__CTOR_OFFSET))(this);
	}
};

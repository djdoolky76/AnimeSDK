#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFLJALKJCAH.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDOFOHPFCBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B591840)

inline static constexpr unsigned int CDOFOHPFCBB_TypeDefinitionIndex = 62357;

class CDOFOHPFCBB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GFLJALKJCAH>* BLJEBDAMBMC; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LINKHDABMPL; // 0x18
	::System::Int32 FAJJGJNMJFA; // 0x20
	::GFLJALKJCAH IBPOJJIBMIJ; // 0x24
	::System::Boolean POMMGPPDGPE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOFOHPFCBB__CTOR_OFFSET))(this);
	}
};

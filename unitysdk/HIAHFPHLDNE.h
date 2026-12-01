#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HIAHFPHLDNE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x11B69A00)
#define HIAHFPHLDNE__CTOR_OFFSET UNITYSDK_OFFSET(0x11B699B0)

inline static constexpr unsigned int HIAHFPHLDNE_TypeDefinitionIndex = 71713;

class HIAHFPHLDNE : public ::System::EventArgs
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LNBHCGOGIGP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAHFPHLDNE__CTOR_OFFSET))(this);
	}

	static ::HIAHFPHLDNE* FCMCFAJKCED(::System::Collections::Generic::List_1<::System::Int32>* HOLPMAMNOFP)
	{
		return ((::HIAHFPHLDNE*(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HIAHFPHLDNE_FCMCFAJKCED_OFFSET))(HOLPMAMNOFP);
	}
};

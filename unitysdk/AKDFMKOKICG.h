#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFAPBGNKMAH.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKDFMKOKICG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1CE87BF0)
#define AKDFMKOKICG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1CE87D00)
#define AKDFMKOKICG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1CE87B80)
#define AKDFMKOKICG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE87C80)

inline static constexpr unsigned int AKDFMKOKICG_TypeDefinitionIndex = 48698;

class AKDFMKOKICG : public ::NFAPBGNKMAH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDFMKOKICG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDFMKOKICG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDFMKOKICG_DISPOSE_OFFSET))(this);
	}

	static ::AKDFMKOKICG* FCMCFAJKCED(::System::Collections::Generic::List_1<::System::String*>*& LOKGLPJBKIF, ::System::Collections::Generic::List_1<::System::String*>*& CKAADEMFKHL)
	{
		return ((::AKDFMKOKICG*(*)(::System::Collections::Generic::List_1<::System::String*>*&, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + AKDFMKOKICG_FCMCFAJKCED_OFFSET))(LOKGLPJBKIF, CKAADEMFKHL);
	}
};

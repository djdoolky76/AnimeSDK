#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PALLMGMPBEL.h"

class FJDHFOKIAAH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CNCCNLGPBFC_EOGDAAPBFAE_EHCAPGAEEEI_OFFSET UNITYSDK_OFFSET(0x1F8C3800)
#define CNCCNLGPBFC_EOGDAAPBFAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C37F0)

inline static constexpr unsigned int CNCCNLGPBFC_EOGDAAPBFAE_TypeDefinitionIndex = 97392;

class CNCCNLGPBFC_EOGDAAPBFAE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HGJCBPMFAPP; // 0x10
	::FJDHFOKIAAH* BPCOEFHKJDL; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LNFKGBDKNHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCCNLGPBFC_EOGDAAPBFAE__CTOR_OFFSET))(this);
	}

	::System::Void EHCAPGAEEEI(::PALLMGMPBEL FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::PALLMGMPBEL))((::PBYTE)hIl2Cpp + CNCCNLGPBFC_EOGDAAPBFAE_EHCAPGAEEEI_OFFSET))(this, FEJGHKDKIIL);
	}
};

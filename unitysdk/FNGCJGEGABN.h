#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define FNGCJGEGABN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17BBE470)
#define FNGCJGEGABN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17BBF360)
#define FNGCJGEGABN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17BBE790)
#define FNGCJGEGABN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BBF130)

inline static constexpr unsigned int FNGCJGEGABN_TypeDefinitionIndex = 96011;

class FNGCJGEGABN : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* GIBOAPJFEFH; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Boolean>*>* LEKNMNJLIKP; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::PALBHFKANAL_1<::System::Int32>* DNDJIHFGKAI; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* ONBEIGCDINF; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* ACCDOFMDEOL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGCJGEGABN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGCJGEGABN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FNGCJGEGABN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGCJGEGABN_BNAEBGCGAEL_OFFSET))(this);
	}
};

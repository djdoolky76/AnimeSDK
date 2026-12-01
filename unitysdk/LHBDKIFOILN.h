#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COMJFDGGMMA.h"

class GKNELKCCEDF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LHBDKIFOILN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18926E50)
#define LHBDKIFOILN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18927180)
#define LHBDKIFOILN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18927730)
#define LHBDKIFOILN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x189270E0)
#define LHBDKIFOILN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18927060)
#define LHBDKIFOILN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18927430)
#define LHBDKIFOILN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18926E10)
#define LHBDKIFOILN__CTOR_OFFSET UNITYSDK_OFFSET(0x18927130)

inline static constexpr unsigned int LHBDKIFOILN_TypeDefinitionIndex = 16158;

class LHBDKIFOILN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::GKNELKCCEDF*>* LHGKCHCNPEH; // 0x30
	::COMJFDGGMMA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBDKIFOILN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBDKIFOILN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LHBDKIFOILN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBDKIFOILN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBDKIFOILN_HLAKNAIHFME_OFFSET))(this);
	}

	::GKNELKCCEDF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GKNELKCCEDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHBDKIFOILN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GKNELKCCEDF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GKNELKCCEDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHBDKIFOILN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GKNELKCCEDF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GKNELKCCEDF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBDKIFOILN_HEOCKCBIPIM_OFFSET))(this);
	}
};

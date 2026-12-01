#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJEKBACCLPA.h"

class FECIFLIIDHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHHDPILHLDA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15891160)
#define FHHDPILHLDA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15891570)
#define FHHDPILHLDA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158914D0)
#define FHHDPILHLDA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158913F0)
#define FHHDPILHLDA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15891370)
#define FHHDPILHLDA_OEENGKDFKBP_OFFSET UNITYSDK_OFFSET(0x15891730)
#define FHHDPILHLDA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15891120)
#define FHHDPILHLDA__CTOR_OFFSET UNITYSDK_OFFSET(0x15891440)

inline static constexpr unsigned int FHHDPILHLDA_TypeDefinitionIndex = 9729;

class FHHDPILHLDA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::List_1<::FECIFLIIDHO*>* NHLECGCLOLA; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::Il2CppArray<::FECIFLIIDHO*>* LHGKCHCNPEH; // 0x38
	::HJEKBACCLPA KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHDPILHLDA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHDPILHLDA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHHDPILHLDA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHDPILHLDA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHDPILHLDA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FECIFLIIDHO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FECIFLIIDHO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHDPILHLDA_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FECIFLIIDHO*>* OEENGKDFKBP(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Collections::Generic::List_1<::FECIFLIIDHO*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHHDPILHLDA_OEENGKDFKBP_OFFSET))(this, NAOOJMBJMCH);
	}

	::FECIFLIIDHO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FECIFLIIDHO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHHDPILHLDA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLOAELGGAME.h"

class ODGLJMCGHBE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NPDOCCKDILI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB81380)
#define NPDOCCKDILI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB81660)
#define NPDOCCKDILI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB81820)
#define NPDOCCKDILI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB81610)
#define NPDOCCKDILI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB81590)
#define NPDOCCKDILI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB81340)
#define NPDOCCKDILI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB812F0)

inline static constexpr unsigned int NPDOCCKDILI_TypeDefinitionIndex = 14215;

class NPDOCCKDILI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::ODGLJMCGHBE*>* LHGKCHCNPEH; // 0x30
	::NLOAELGGAME KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDOCCKDILI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDOCCKDILI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NPDOCCKDILI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDOCCKDILI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDOCCKDILI_HLAKNAIHFME_OFFSET))(this);
	}

	::ODGLJMCGHBE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ODGLJMCGHBE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPDOCCKDILI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ODGLJMCGHBE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ODGLJMCGHBE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDOCCKDILI_HEOCKCBIPIM_OFFSET))(this);
	}
};

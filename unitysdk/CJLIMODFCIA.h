#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBLHNFOOPBF.h"
#include "unitysdk/System/ValueTuple_2.h"

class HNPAEPOAMBH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CJLIMODFCIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17979660)
#define CJLIMODFCIA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17979A00)
#define CJLIMODFCIA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17979960)
#define CJLIMODFCIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179798C0)
#define CJLIMODFCIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17979840)
#define CJLIMODFCIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17979620)
#define CJLIMODFCIA__CTOR_OFFSET UNITYSDK_OFFSET(0x17979910)

inline static constexpr unsigned int CJLIMODFCIA_TypeDefinitionIndex = 13405;

class CJLIMODFCIA
{
public:
	::CBLHNFOOPBF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::HNPAEPOAMBH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLIMODFCIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLIMODFCIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CJLIMODFCIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLIMODFCIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLIMODFCIA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HNPAEPOAMBH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HNPAEPOAMBH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLIMODFCIA_HEOCKCBIPIM_OFFSET))(this);
	}

	::HNPAEPOAMBH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HNPAEPOAMBH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJLIMODFCIA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};

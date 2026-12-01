#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIAMDFJOCGA.h"

class GEADFMEFDCC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IDGANOCPEAD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x178191D0)
#define IDGANOCPEAD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17819460)
#define IDGANOCPEAD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x178193E0)
#define IDGANOCPEAD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17819190)
#define IDGANOCPEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x17819140)

inline static constexpr unsigned int IDGANOCPEAD_TypeDefinitionIndex = 11727;

class IDGANOCPEAD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GEADFMEFDCC*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FIAMDFJOCGA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGANOCPEAD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGANOCPEAD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IDGANOCPEAD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGANOCPEAD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGANOCPEAD_HLAKNAIHFME_OFFSET))(this);
	}
};

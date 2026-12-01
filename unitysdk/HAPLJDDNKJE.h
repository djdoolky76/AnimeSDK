#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDIDLKKKNDL.h"

class CDJKPPPGLIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HAPLJDDNKJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17808D80)
#define HAPLJDDNKJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17809010)
#define HAPLJDDNKJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17808F90)
#define HAPLJDDNKJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17808D40)
#define HAPLJDDNKJE__CTOR_OFFSET UNITYSDK_OFFSET(0x17809060)

inline static constexpr unsigned int HAPLJDDNKJE_TypeDefinitionIndex = 13240;

class HAPLJDDNKJE
{
public:
	::PDIDLKKKNDL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::CDJKPPPGLIJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPLJDDNKJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPLJDDNKJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HAPLJDDNKJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPLJDDNKJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPLJDDNKJE_HLAKNAIHFME_OFFSET))(this);
	}
};

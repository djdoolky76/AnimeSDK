#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILCBPOEOFIE.h"

class AFKCJDACMGH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EOHDMBIALJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B4BA80)
#define EOHDMBIALJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B4BD10)
#define EOHDMBIALJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B4BC90)
#define EOHDMBIALJD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B4BDB0)
#define EOHDMBIALJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B4BA40)
#define EOHDMBIALJD__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4BD60)

inline static constexpr unsigned int EOHDMBIALJD_TypeDefinitionIndex = 12848;

class EOHDMBIALJD
{
public:
	::Il2CppArray<::AFKCJDACMGH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::ILCBPOEOFIE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHDMBIALJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHDMBIALJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOHDMBIALJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHDMBIALJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHDMBIALJD_HLAKNAIHFME_OFFSET))(this);
	}

	::AFKCJDACMGH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFKCJDACMGH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOHDMBIALJD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

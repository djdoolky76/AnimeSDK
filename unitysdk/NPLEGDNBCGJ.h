#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJBLHJAANDC.h"

class OLPMMGOKOPH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NPLEGDNBCGJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D546E20)
#define NPLEGDNBCGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D5470B0)
#define NPLEGDNBCGJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D547030)
#define NPLEGDNBCGJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D547150)
#define NPLEGDNBCGJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D546DE0)
#define NPLEGDNBCGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D547100)

inline static constexpr unsigned int NPLEGDNBCGJ_TypeDefinitionIndex = 10813;

class NPLEGDNBCGJ
{
public:
	::DJBLHJAANDC KCEHKENCMFF; // 0x20
	::Il2CppArray<::OLPMMGOKOPH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLEGDNBCGJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLEGDNBCGJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NPLEGDNBCGJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLEGDNBCGJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLEGDNBCGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::OLPMMGOKOPH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OLPMMGOKOPH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPLEGDNBCGJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFLECLAFLEM.h"

class GGLDECDINKJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ABHLLLJDNCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B05910)
#define ABHLLLJDNCL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B05B40)
#define ABHLLLJDNCL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B05D00)
#define ABHLLLJDNCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B05AD0)
#define ABHLLLJDNCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B05AC0)
#define ABHLLLJDNCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B058D0)
#define ABHLLLJDNCL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B05B20)

inline static constexpr unsigned int ABHLLLJDNCL_TypeDefinitionIndex = 11831;

class ABHLLLJDNCL
{
public:
	::Il2CppArray<::GGLDECDINKJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NFLECLAFLEM KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHLLLJDNCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHLLLJDNCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ABHLLLJDNCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHLLLJDNCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHLLLJDNCL_HLAKNAIHFME_OFFSET))(this);
	}

	::GGLDECDINKJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GGLDECDINKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABHLLLJDNCL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GGLDECDINKJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GGLDECDINKJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHLLLJDNCL_HEOCKCBIPIM_OFFSET))(this);
	}
};

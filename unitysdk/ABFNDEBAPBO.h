#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPLBNJKLCGF.h"

class BIJHMAFBDPD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ABFNDEBAPBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168859E0)
#define ABFNDEBAPBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16885C70)
#define ABFNDEBAPBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16885BF0)
#define ABFNDEBAPBO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16885D10)
#define ABFNDEBAPBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168859A0)
#define ABFNDEBAPBO__CTOR_OFFSET UNITYSDK_OFFSET(0x16885CC0)

inline static constexpr unsigned int ABFNDEBAPBO_TypeDefinitionIndex = 9718;

class ABFNDEBAPBO
{
public:
	::DPLBNJKLCGF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BIJHMAFBDPD*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFNDEBAPBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFNDEBAPBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ABFNDEBAPBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFNDEBAPBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFNDEBAPBO_HLAKNAIHFME_OFFSET))(this);
	}

	::BIJHMAFBDPD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BIJHMAFBDPD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABFNDEBAPBO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

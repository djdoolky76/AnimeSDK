#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMBIBFEFLMF.h"

class ACMHHDKGFNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DMEIJDFMJFE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1861A250)
#define DMEIJDFMJFE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1861A4E0)
#define DMEIJDFMJFE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1861A460)
#define DMEIJDFMJFE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1861A210)
#define DMEIJDFMJFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1861A530)

inline static constexpr unsigned int DMEIJDFMJFE_TypeDefinitionIndex = 11025;

class DMEIJDFMJFE
{
public:
	::HMBIBFEFLMF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ACMHHDKGFNH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEIJDFMJFE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEIJDFMJFE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMEIJDFMJFE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEIJDFMJFE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEIJDFMJFE_HLAKNAIHFME_OFFSET))(this);
	}
};

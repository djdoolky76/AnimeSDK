#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GICMCEJJHFN.h"

class AEGGNJALHAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CLLFPDLFEFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AE4F40)
#define CLLFPDLFEFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AE51D0)
#define CLLFPDLFEFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AE5150)
#define CLLFPDLFEFI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AE5270)
#define CLLFPDLFEFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AE4F00)
#define CLLFPDLFEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE5220)

inline static constexpr unsigned int CLLFPDLFEFI_TypeDefinitionIndex = 15225;

class CLLFPDLFEFI
{
public:
	::Il2CppArray<::AEGGNJALHAC*>* LHGKCHCNPEH; // 0x20
	::GICMCEJJHFN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLFPDLFEFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLFPDLFEFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CLLFPDLFEFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLFPDLFEFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLFPDLFEFI_HLAKNAIHFME_OFFSET))(this);
	}

	::AEGGNJALHAC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AEGGNJALHAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLLFPDLFEFI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIOGEBCBIOP.h"

class CLGDKOCOGBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BBCNCFADIBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14586CA0)
#define BBCNCFADIBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14586F30)
#define BBCNCFADIBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14586EB0)
#define BBCNCFADIBO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14586FD0)
#define BBCNCFADIBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14586C60)
#define BBCNCFADIBO__CTOR_OFFSET UNITYSDK_OFFSET(0x14586F80)

inline static constexpr unsigned int BBCNCFADIBO_TypeDefinitionIndex = 17053;

class BBCNCFADIBO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FIOGEBCBIOP KCEHKENCMFF; // 0x28
	::Il2CppArray<::CLGDKOCOGBG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCNCFADIBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCNCFADIBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BBCNCFADIBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCNCFADIBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCNCFADIBO_HLAKNAIHFME_OFFSET))(this);
	}

	::CLGDKOCOGBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CLGDKOCOGBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBCNCFADIBO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

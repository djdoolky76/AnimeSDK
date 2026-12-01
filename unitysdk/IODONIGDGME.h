#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBAADBMEHGJ.h"

class BMOLIFDDIOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IODONIGDGME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E12890)
#define IODONIGDGME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E12B20)
#define IODONIGDGME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E12AA0)
#define IODONIGDGME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E12BC0)
#define IODONIGDGME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E12850)
#define IODONIGDGME__CTOR_OFFSET UNITYSDK_OFFSET(0x16E12B70)

inline static constexpr unsigned int IODONIGDGME_TypeDefinitionIndex = 10127;

class IODONIGDGME
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::BMOLIFDDIOC*>* LHGKCHCNPEH; // 0x30
	::EBAADBMEHGJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODONIGDGME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IODONIGDGME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IODONIGDGME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODONIGDGME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODONIGDGME_HLAKNAIHFME_OFFSET))(this);
	}

	::BMOLIFDDIOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BMOLIFDDIOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IODONIGDGME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

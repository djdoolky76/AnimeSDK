#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACOHNIECKFG.h"

class GNOEDKPLFMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NFMKJMABLPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E782D40)
#define NFMKJMABLPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E782FD0)
#define NFMKJMABLPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E782F50)
#define NFMKJMABLPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E782D00)
#define NFMKJMABLPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E783020)

inline static constexpr unsigned int NFMKJMABLPK_TypeDefinitionIndex = 17750;

class NFMKJMABLPK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ACOHNIECKFG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GNOEDKPLFMG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMKJMABLPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMKJMABLPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NFMKJMABLPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMKJMABLPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMKJMABLPK_HLAKNAIHFME_OFFSET))(this);
	}
};

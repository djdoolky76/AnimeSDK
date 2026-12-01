#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFKGKOJIOCB.h"

class DKBKJMJKGEA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FGHNMFLDONP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152AB7D0)
#define FGHNMFLDONP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152ABA60)
#define FGHNMFLDONP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152AB9E0)
#define FGHNMFLDONP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152ABB00)
#define FGHNMFLDONP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152AB790)
#define FGHNMFLDONP__CTOR_OFFSET UNITYSDK_OFFSET(0x152ABAB0)

inline static constexpr unsigned int FGHNMFLDONP_TypeDefinitionIndex = 15373;

class FGHNMFLDONP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::OFKGKOJIOCB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DKBKJMJKGEA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHNMFLDONP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHNMFLDONP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FGHNMFLDONP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHNMFLDONP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHNMFLDONP_HLAKNAIHFME_OFFSET))(this);
	}

	::DKBKJMJKGEA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DKBKJMJKGEA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGHNMFLDONP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

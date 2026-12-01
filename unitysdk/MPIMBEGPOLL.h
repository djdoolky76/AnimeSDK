#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMDOCDMKHEM.h"

class BLJFAKOCEJK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPIMBEGPOLL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB716A0)
#define MPIMBEGPOLL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB71930)
#define MPIMBEGPOLL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB718B0)
#define MPIMBEGPOLL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB719D0)
#define MPIMBEGPOLL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB71660)
#define MPIMBEGPOLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB71980)

inline static constexpr unsigned int MPIMBEGPOLL_TypeDefinitionIndex = 14228;

class MPIMBEGPOLL
{
public:
	::AMDOCDMKHEM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::BLJFAKOCEJK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIMBEGPOLL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIMBEGPOLL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPIMBEGPOLL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIMBEGPOLL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIMBEGPOLL_HLAKNAIHFME_OFFSET))(this);
	}

	::BLJFAKOCEJK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BLJFAKOCEJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPIMBEGPOLL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

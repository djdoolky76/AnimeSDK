#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLKALCDKFBJ.h"

class KCPPBLGJKCD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PCPCGMDFFIM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB95140)
#define PCPCGMDFFIM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB953D0)
#define PCPCGMDFFIM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB95350)
#define PCPCGMDFFIM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB95470)
#define PCPCGMDFFIM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB95100)
#define PCPCGMDFFIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB95420)

inline static constexpr unsigned int PCPCGMDFFIM_TypeDefinitionIndex = 14727;

class PCPCGMDFFIM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KCPPBLGJKCD*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::OLKALCDKFBJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPCGMDFFIM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPCGMDFFIM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PCPCGMDFFIM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPCGMDFFIM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPCGMDFFIM_HLAKNAIHFME_OFFSET))(this);
	}

	::KCPPBLGJKCD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KCPPBLGJKCD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PCPCGMDFFIM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIECJAMCDMB.h"

class BMEINFMOFIL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JIGBAOPNMOG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E19030)
#define JIGBAOPNMOG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E192C0)
#define JIGBAOPNMOG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E19240)
#define JIGBAOPNMOG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E19360)
#define JIGBAOPNMOG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E18FF0)
#define JIGBAOPNMOG__CTOR_OFFSET UNITYSDK_OFFSET(0x16E19310)

inline static constexpr unsigned int JIGBAOPNMOG_TypeDefinitionIndex = 15193;

class JIGBAOPNMOG
{
public:
	::PIECJAMCDMB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::BMEINFMOFIL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGBAOPNMOG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGBAOPNMOG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JIGBAOPNMOG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGBAOPNMOG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGBAOPNMOG_HLAKNAIHFME_OFFSET))(this);
	}

	::BMEINFMOFIL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BMEINFMOFIL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIGBAOPNMOG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

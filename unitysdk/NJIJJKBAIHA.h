#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGBMJJKLPPL.h"

class PNALENKCDAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NJIJJKBAIHA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E788A80)
#define NJIJJKBAIHA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E788D10)
#define NJIJJKBAIHA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E788C90)
#define NJIJJKBAIHA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E788DB0)
#define NJIJJKBAIHA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E788A40)
#define NJIJJKBAIHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E788D60)

inline static constexpr unsigned int NJIJJKBAIHA_TypeDefinitionIndex = 13484;

class NJIJJKBAIHA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::PNALENKCDAE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HGBMJJKLPPL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIJJKBAIHA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIJJKBAIHA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJIJJKBAIHA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIJJKBAIHA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIJJKBAIHA_HLAKNAIHFME_OFFSET))(this);
	}

	::PNALENKCDAE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PNALENKCDAE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJIJJKBAIHA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

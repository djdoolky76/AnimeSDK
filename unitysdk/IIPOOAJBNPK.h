#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBPPPGJCMCG.h"

class OIMKIEOCKFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IIPOOAJBNPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141D9260)
#define IIPOOAJBNPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141D9420)
#define IIPOOAJBNPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141D9410)
#define IIPOOAJBNPK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141D9490)
#define IIPOOAJBNPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141D9220)
#define IIPOOAJBNPK__CTOR_OFFSET UNITYSDK_OFFSET(0x141D9470)

inline static constexpr unsigned int IIPOOAJBNPK_TypeDefinitionIndex = 13014;

class IIPOOAJBNPK
{
public:
	::FBPPPGJCMCG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::OIMKIEOCKFB*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPOOAJBNPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPOOAJBNPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IIPOOAJBNPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPOOAJBNPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPOOAJBNPK_HLAKNAIHFME_OFFSET))(this);
	}

	::OIMKIEOCKFB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OIMKIEOCKFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IIPOOAJBNPK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

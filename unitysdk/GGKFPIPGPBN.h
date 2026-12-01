#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGBGJMMGAGG.h"

class EDKNLADOFND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGKFPIPGPBN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188E7FF0)
#define GGKFPIPGPBN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188E81B0)
#define GGKFPIPGPBN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188E81A0)
#define GGKFPIPGPBN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188E8220)
#define GGKFPIPGPBN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188E7FB0)
#define GGKFPIPGPBN__CTOR_OFFSET UNITYSDK_OFFSET(0x188E8200)

inline static constexpr unsigned int GGKFPIPGPBN_TypeDefinitionIndex = 12879;

class GGKFPIPGPBN
{
public:
	::Il2CppArray<::EDKNLADOFND*>* LHGKCHCNPEH; // 0x20
	::HGBGJMMGAGG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKFPIPGPBN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKFPIPGPBN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GGKFPIPGPBN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKFPIPGPBN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKFPIPGPBN_HLAKNAIHFME_OFFSET))(this);
	}

	::EDKNLADOFND* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EDKNLADOFND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGKFPIPGPBN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

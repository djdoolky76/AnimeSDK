#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMHIGKCEBHD.h"

class MNIIFBPBKGE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFOBNLCHJGG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E21550)
#define KFOBNLCHJGG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E21710)
#define KFOBNLCHJGG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E21700)
#define KFOBNLCHJGG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E21780)
#define KFOBNLCHJGG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E21510)
#define KFOBNLCHJGG__CTOR_OFFSET UNITYSDK_OFFSET(0x16E21760)

inline static constexpr unsigned int KFOBNLCHJGG_TypeDefinitionIndex = 13482;

class KFOBNLCHJGG
{
public:
	::MMHIGKCEBHD KCEHKENCMFF; // 0x20
	::Il2CppArray<::MNIIFBPBKGE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOBNLCHJGG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOBNLCHJGG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KFOBNLCHJGG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOBNLCHJGG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOBNLCHJGG_HLAKNAIHFME_OFFSET))(this);
	}

	::MNIIFBPBKGE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MNIIFBPBKGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFOBNLCHJGG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

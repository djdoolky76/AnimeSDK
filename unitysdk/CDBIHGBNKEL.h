#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMCNJPHDHEM.h"

class NFAAILKLHDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDBIHGBNKEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16897650)
#define CDBIHGBNKEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16897810)
#define CDBIHGBNKEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16897800)
#define CDBIHGBNKEL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16897880)
#define CDBIHGBNKEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16897610)
#define CDBIHGBNKEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16897860)

inline static constexpr unsigned int CDBIHGBNKEL_TypeDefinitionIndex = 9207;

class CDBIHGBNKEL
{
public:
	::Il2CppArray<::NFAAILKLHDE*>* LHGKCHCNPEH; // 0x20
	::LMCNJPHDHEM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIHGBNKEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIHGBNKEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDBIHGBNKEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIHGBNKEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIHGBNKEL_HLAKNAIHFME_OFFSET))(this);
	}

	::NFAAILKLHDE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NFAAILKLHDE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDBIHGBNKEL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

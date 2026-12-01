#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNIKCKNCEHC.h"

class KLBKDEMNPGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MDPDABJEHBJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1497A870)
#define MDPDABJEHBJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1497AB00)
#define MDPDABJEHBJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1497AA80)
#define MDPDABJEHBJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1497ABA0)
#define MDPDABJEHBJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1497A830)
#define MDPDABJEHBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1497AB50)

inline static constexpr unsigned int MDPDABJEHBJ_TypeDefinitionIndex = 14326;

class MDPDABJEHBJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NNIKCKNCEHC KCEHKENCMFF; // 0x28
	::Il2CppArray<::KLBKDEMNPGA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPDABJEHBJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPDABJEHBJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MDPDABJEHBJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPDABJEHBJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPDABJEHBJ_HLAKNAIHFME_OFFSET))(this);
	}

	::KLBKDEMNPGA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KLBKDEMNPGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDPDABJEHBJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

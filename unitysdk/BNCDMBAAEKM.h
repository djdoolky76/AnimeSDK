#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIAIKAJPBHB.h"

class MHHEEGGJEHD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BNCDMBAAEKM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B18120)
#define BNCDMBAAEKM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B183B0)
#define BNCDMBAAEKM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B18330)
#define BNCDMBAAEKM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B18450)
#define BNCDMBAAEKM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B180E0)
#define BNCDMBAAEKM__CTOR_OFFSET UNITYSDK_OFFSET(0x16B18400)

inline static constexpr unsigned int BNCDMBAAEKM_TypeDefinitionIndex = 11399;

class BNCDMBAAEKM
{
public:
	::GIAIKAJPBHB KCEHKENCMFF; // 0x20
	::Il2CppArray<::MHHEEGGJEHD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCDMBAAEKM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCDMBAAEKM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BNCDMBAAEKM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCDMBAAEKM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCDMBAAEKM_HLAKNAIHFME_OFFSET))(this);
	}

	::MHHEEGGJEHD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MHHEEGGJEHD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNCDMBAAEKM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

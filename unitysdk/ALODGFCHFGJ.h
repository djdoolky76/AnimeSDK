#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAJFAGOHFBP.h"

class NENFGJAJFIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ALODGFCHFGJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190108E0)
#define ALODGFCHFGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19010B70)
#define ALODGFCHFGJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19010AF0)
#define ALODGFCHFGJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19010C10)
#define ALODGFCHFGJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190108A0)
#define ALODGFCHFGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19010BC0)

inline static constexpr unsigned int ALODGFCHFGJ_TypeDefinitionIndex = 17213;

class ALODGFCHFGJ
{
public:
	::LAJFAGOHFBP KCEHKENCMFF; // 0x20
	::Il2CppArray<::NENFGJAJFIA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALODGFCHFGJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALODGFCHFGJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALODGFCHFGJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALODGFCHFGJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALODGFCHFGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::NENFGJAJFIA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NENFGJAJFIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALODGFCHFGJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

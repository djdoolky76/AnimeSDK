#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKJAJIIMMLL.h"

class JLFABDDOCME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PJFJEBEBLNF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D55F710)
#define PJFJEBEBLNF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D55F9A0)
#define PJFJEBEBLNF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D55F920)
#define PJFJEBEBLNF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D55FA40)
#define PJFJEBEBLNF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D55F6D0)
#define PJFJEBEBLNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55F9F0)

inline static constexpr unsigned int PJFJEBEBLNF_TypeDefinitionIndex = 12894;

class PJFJEBEBLNF
{
public:
	::GKJAJIIMMLL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::JLFABDDOCME*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFJEBEBLNF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFJEBEBLNF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PJFJEBEBLNF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFJEBEBLNF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFJEBEBLNF_HLAKNAIHFME_OFFSET))(this);
	}

	::JLFABDDOCME* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JLFABDDOCME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJFJEBEBLNF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFMKGDJGGMD.h"

class GFEFJAAGBDP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCMLKIJJFJJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1797FEE0)
#define DCMLKIJJFJJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17980170)
#define DCMLKIJJFJJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x179800F0)
#define DCMLKIJJFJJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17980210)
#define DCMLKIJJFJJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1797FEA0)
#define DCMLKIJJFJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x179801C0)

inline static constexpr unsigned int DCMLKIJJFJJ_TypeDefinitionIndex = 11688;

class DCMLKIJJFJJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GFEFJAAGBDP*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NFMKGDJGGMD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMLKIJJFJJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMLKIJJFJJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCMLKIJJFJJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMLKIJJFJJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMLKIJJFJJ_HLAKNAIHFME_OFFSET))(this);
	}

	::GFEFJAAGBDP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GFEFJAAGBDP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCMLKIJJFJJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

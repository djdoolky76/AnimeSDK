#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNCGMDEOIEP.h"

class NNBKPKEFDPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LNPLELAJHLF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D239AC0)
#define LNPLELAJHLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D239CF0)
#define LNPLELAJHLF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D239C70)
#define LNPLELAJHLF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D239E10)
#define LNPLELAJHLF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D239A80)
#define LNPLELAJHLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D239D40)

inline static constexpr unsigned int LNPLELAJHLF_TypeDefinitionIndex = 11474;

class LNPLELAJHLF
{
public:
	::GNCGMDEOIEP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::NNBKPKEFDPP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPLELAJHLF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPLELAJHLF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNPLELAJHLF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPLELAJHLF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPLELAJHLF_HLAKNAIHFME_OFFSET))(this);
	}

	::NNBKPKEFDPP* KEPAGLBPLBM(::System::String* NPEBDKCKMOI)
	{
		return ((::NNBKPKEFDPP*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LNPLELAJHLF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

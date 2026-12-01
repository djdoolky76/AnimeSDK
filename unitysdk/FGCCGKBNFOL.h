#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EALBBALDGCF.h"

class JNLMKGJCFDA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FGCCGKBNFOL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152AB240)
#define FGCCGKBNFOL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152AB4D0)
#define FGCCGKBNFOL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152AB450)
#define FGCCGKBNFOL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152AB570)
#define FGCCGKBNFOL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152AB200)
#define FGCCGKBNFOL__CTOR_OFFSET UNITYSDK_OFFSET(0x152AB520)

inline static constexpr unsigned int FGCCGKBNFOL_TypeDefinitionIndex = 17017;

class FGCCGKBNFOL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::JNLMKGJCFDA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::EALBBALDGCF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCCGKBNFOL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCCGKBNFOL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FGCCGKBNFOL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCCGKBNFOL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCCGKBNFOL_HLAKNAIHFME_OFFSET))(this);
	}

	::JNLMKGJCFDA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JNLMKGJCFDA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGCCGKBNFOL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

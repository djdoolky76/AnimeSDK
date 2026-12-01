#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFMAPILBAPO.h"

class MPNAGDIDAOI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CFDEMLACPKO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16898800)
#define CFDEMLACPKO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16898A90)
#define CFDEMLACPKO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16898A10)
#define CFDEMLACPKO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16898B30)
#define CFDEMLACPKO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168987C0)
#define CFDEMLACPKO__CTOR_OFFSET UNITYSDK_OFFSET(0x16898AE0)

inline static constexpr unsigned int CFDEMLACPKO_TypeDefinitionIndex = 16971;

class CFDEMLACPKO
{
public:
	::Il2CppArray<::MPNAGDIDAOI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DFMAPILBAPO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEMLACPKO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEMLACPKO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CFDEMLACPKO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEMLACPKO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEMLACPKO_HLAKNAIHFME_OFFSET))(this);
	}

	::MPNAGDIDAOI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPNAGDIDAOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFDEMLACPKO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

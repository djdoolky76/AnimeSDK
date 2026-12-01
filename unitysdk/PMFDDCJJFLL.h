#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNHEPNLGCMJ.h"

class HHLOJIBBJGE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PMFDDCJJFLL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C6A490)
#define PMFDDCJJFLL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C6A720)
#define PMFDDCJJFLL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C6A6A0)
#define PMFDDCJJFLL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C6A7D0)
#define PMFDDCJJFLL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C6A450)
#define PMFDDCJJFLL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C6A7C0)
#define PMFDDCJJFLL__CTOR_OFFSET UNITYSDK_OFFSET(0x18C6A770)

inline static constexpr unsigned int PMFDDCJJFLL_TypeDefinitionIndex = 16946;

class PMFDDCJJFLL
{
public:
	static ::System::Int32* StaticGet_OHAFHIBMBCE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PMFDDCJJFLL_TypeDefinitionIndex)->GetStaticField(0x3E90);
	}
	static ::System::Int32* StaticGet_JKBDMNOMNDE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PMFDDCJJFLL_TypeDefinitionIndex)->GetStaticField(0x3E94);
	}
	static ::System::Int32* StaticGet_PFOIBHGECOG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PMFDDCJJFLL_TypeDefinitionIndex)->GetStaticField(0x3E98);
	}
	static ::System::Int32* StaticGet_GGHEGMNKAIL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PMFDDCJJFLL_TypeDefinitionIndex)->GetStaticField(0x3E9C);
	}
	::KNHEPNLGCMJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::HHLOJIBBJGE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFDDCJJFLL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMFDDCJJFLL__CCTOR_OFFSET))();
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFDDCJJFLL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PMFDDCJJFLL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFDDCJJFLL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFDDCJJFLL_HLAKNAIHFME_OFFSET))(this);
	}

	::HHLOJIBBJGE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HHLOJIBBJGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMFDDCJJFLL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

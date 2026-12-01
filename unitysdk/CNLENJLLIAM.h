#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DABEOLEAOJA.h"

class GEENELODBLA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CNLENJLLIAM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF8B590)
#define CNLENJLLIAM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF8B820)
#define CNLENJLLIAM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF8B7A0)
#define CNLENJLLIAM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF8B8C0)
#define CNLENJLLIAM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF8B550)
#define CNLENJLLIAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF8B870)

inline static constexpr unsigned int CNLENJLLIAM_TypeDefinitionIndex = 16454;

class CNLENJLLIAM
{
public:
	::Il2CppArray<::GEENELODBLA*>* LHGKCHCNPEH; // 0x20
	::DABEOLEAOJA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLENJLLIAM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLENJLLIAM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNLENJLLIAM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLENJLLIAM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLENJLLIAM_HLAKNAIHFME_OFFSET))(this);
	}

	::GEENELODBLA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GEENELODBLA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNLENJLLIAM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

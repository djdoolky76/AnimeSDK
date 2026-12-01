#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFFMPCHHFKN.h"

class AFDHOGHADBB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PMCKEJKOHIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F165E00)
#define PMCKEJKOHIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F166090)
#define PMCKEJKOHIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F166010)
#define PMCKEJKOHIH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F166130)
#define PMCKEJKOHIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F165DC0)
#define PMCKEJKOHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F1660E0)

inline static constexpr unsigned int PMCKEJKOHIH_TypeDefinitionIndex = 16593;

class PMCKEJKOHIH
{
public:
	::Il2CppArray<::AFDHOGHADBB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::AFFMPCHHFKN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCKEJKOHIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCKEJKOHIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PMCKEJKOHIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCKEJKOHIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCKEJKOHIH_HLAKNAIHFME_OFFSET))(this);
	}

	::AFDHOGHADBB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFDHOGHADBB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMCKEJKOHIH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJPECDABADB.h"

class IJHNGMFCOOI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KGOEOAMDIAG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1782B8E0)
#define KGOEOAMDIAG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1782BB70)
#define KGOEOAMDIAG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1782BAF0)
#define KGOEOAMDIAG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1782B8A0)
#define KGOEOAMDIAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1782BBC0)

inline static constexpr unsigned int KGOEOAMDIAG_TypeDefinitionIndex = 9758;

class KGOEOAMDIAG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::IJHNGMFCOOI*>* LHGKCHCNPEH; // 0x30
	::KJPECDABADB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOEOAMDIAG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOEOAMDIAG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGOEOAMDIAG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOEOAMDIAG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOEOAMDIAG_HLAKNAIHFME_OFFSET))(this);
	}
};

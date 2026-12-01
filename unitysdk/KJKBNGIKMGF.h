#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFJCDOLCHFN.h"

class AKOFKFLEKAG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KJKBNGIKMGF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1496F8E0)
#define KJKBNGIKMGF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1496FB70)
#define KJKBNGIKMGF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1496FAF0)
#define KJKBNGIKMGF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1496F8A0)
#define KJKBNGIKMGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1496FBC0)

inline static constexpr unsigned int KJKBNGIKMGF_TypeDefinitionIndex = 16455;

class KJKBNGIKMGF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::AKOFKFLEKAG*>* LHGKCHCNPEH; // 0x30
	::KFJCDOLCHFN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBNGIKMGF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBNGIKMGF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJKBNGIKMGF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBNGIKMGF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBNGIKMGF_HLAKNAIHFME_OFFSET))(this);
	}
};

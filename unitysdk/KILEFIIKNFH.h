#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MACIKCDODAD.h"

class MHAKHHNNFAL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KILEFIIKNFH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1496F240)
#define KILEFIIKNFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1496F4D0)
#define KILEFIIKNFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1496F450)
#define KILEFIIKNFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1496F200)
#define KILEFIIKNFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1496F520)

inline static constexpr unsigned int KILEFIIKNFH_TypeDefinitionIndex = 13621;

class KILEFIIKNFH
{
public:
	::Il2CppArray<::MHAKHHNNFAL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MACIKCDODAD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KILEFIIKNFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KILEFIIKNFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KILEFIIKNFH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KILEFIIKNFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KILEFIIKNFH_HLAKNAIHFME_OFFSET))(this);
	}
};

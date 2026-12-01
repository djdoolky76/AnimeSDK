#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGKDOAPAIAH.h"

class MDBKMIGHKPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BBLEMPEHGDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F76C30)
#define BBLEMPEHGDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F76EC0)
#define BBLEMPEHGDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F76E40)
#define BBLEMPEHGDD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F76F10)
#define BBLEMPEHGDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F76BF0)
#define BBLEMPEHGDD__CTOR_OFFSET UNITYSDK_OFFSET(0x17F76BA0)

inline static constexpr unsigned int BBLEMPEHGDD_TypeDefinitionIndex = 12353;

class BBLEMPEHGDD
{
public:
	::Il2CppArray<::MDBKMIGHKPC*>* LHGKCHCNPEH; // 0x20
	::NGKDOAPAIAH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBLEMPEHGDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBLEMPEHGDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BBLEMPEHGDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBLEMPEHGDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBLEMPEHGDD_HLAKNAIHFME_OFFSET))(this);
	}

	::MDBKMIGHKPC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDBKMIGHKPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBLEMPEHGDD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

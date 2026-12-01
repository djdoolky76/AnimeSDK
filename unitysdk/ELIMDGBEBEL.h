#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFHEJOHEGNP.h"

class NPDGPFALGAF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ELIMDGBEBEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1798E590)
#define ELIMDGBEBEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1798E820)
#define ELIMDGBEBEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1798E7A0)
#define ELIMDGBEBEL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1798E8C0)
#define ELIMDGBEBEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1798E550)
#define ELIMDGBEBEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1798E870)

inline static constexpr unsigned int ELIMDGBEBEL_TypeDefinitionIndex = 14615;

class ELIMDGBEBEL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NPDGPFALGAF*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::JFHEJOHEGNP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMDGBEBEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMDGBEBEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ELIMDGBEBEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMDGBEBEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMDGBEBEL_HLAKNAIHFME_OFFSET))(this);
	}

	::NPDGPFALGAF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NPDGPFALGAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELIMDGBEBEL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

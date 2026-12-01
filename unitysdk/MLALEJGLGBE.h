#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOIKPMLABEL.h"

class OHKNFMOEKJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MLALEJGLGBE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB6D680)
#define MLALEJGLGBE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB6D9E0)
#define MLALEJGLGBE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB6D960)
#define MLALEJGLGBE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB6DA80)
#define MLALEJGLGBE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB6D640)
#define MLALEJGLGBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB6DA30)

inline static constexpr unsigned int MLALEJGLGBE_TypeDefinitionIndex = 9469;

class MLALEJGLGBE
{
public:
	::Il2CppArray<::OHKNFMOEKJG*>* LHGKCHCNPEH; // 0x20
	::OOIKPMLABEL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLALEJGLGBE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLALEJGLGBE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MLALEJGLGBE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLALEJGLGBE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLALEJGLGBE_HLAKNAIHFME_OFFSET))(this);
	}

	::OHKNFMOEKJG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OHKNFMOEKJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLALEJGLGBE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

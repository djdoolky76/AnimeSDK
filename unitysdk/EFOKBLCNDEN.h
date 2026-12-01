#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAOONCNJFKH.h"

class MDJJCICFDBM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFOKBLCNDEN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B3EA00)
#define EFOKBLCNDEN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B3EC90)
#define EFOKBLCNDEN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B3EC10)
#define EFOKBLCNDEN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B3ED30)
#define EFOKBLCNDEN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B3E9C0)
#define EFOKBLCNDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3ECE0)

inline static constexpr unsigned int EFOKBLCNDEN_TypeDefinitionIndex = 9970;

class EFOKBLCNDEN
{
public:
	::Il2CppArray<::MDJJCICFDBM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HAOONCNJFKH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOKBLCNDEN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOKBLCNDEN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFOKBLCNDEN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOKBLCNDEN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOKBLCNDEN_HLAKNAIHFME_OFFSET))(this);
	}

	::MDJJCICFDBM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDJJCICFDBM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFOKBLCNDEN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

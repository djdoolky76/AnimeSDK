#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGIKPLOGNON.h"

class EEFLLMPJBEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GBKOIBJIINI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D2C3B0)
#define GBKOIBJIINI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D2C640)
#define GBKOIBJIINI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D2C5C0)
#define GBKOIBJIINI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D2C6E0)
#define GBKOIBJIINI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D2C370)
#define GBKOIBJIINI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D2C690)

inline static constexpr unsigned int GBKOIBJIINI_TypeDefinitionIndex = 13469;

class GBKOIBJIINI
{
public:
	::Il2CppArray<::EEFLLMPJBEM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PGIKPLOGNON KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKOIBJIINI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKOIBJIINI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GBKOIBJIINI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKOIBJIINI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKOIBJIINI_HLAKNAIHFME_OFFSET))(this);
	}

	::EEFLLMPJBEM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EEFLLMPJBEM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBKOIBJIINI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

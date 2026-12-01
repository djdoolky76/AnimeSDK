#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPLDAIPFPD.h"

class AJCIGECEGGK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NHCDDKNHKHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D905CC0)
#define NHCDDKNHKHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D905F50)
#define NHCDDKNHKHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D905ED0)
#define NHCDDKNHKHE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D905FF0)
#define NHCDDKNHKHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D905C80)
#define NHCDDKNHKHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D905FA0)

inline static constexpr unsigned int NHCDDKNHKHE_TypeDefinitionIndex = 15133;

class NHCDDKNHKHE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CMPLDAIPFPD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::AJCIGECEGGK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDDKNHKHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDDKNHKHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHCDDKNHKHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDDKNHKHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDDKNHKHE_HLAKNAIHFME_OFFSET))(this);
	}

	::AJCIGECEGGK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AJCIGECEGGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHCDDKNHKHE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

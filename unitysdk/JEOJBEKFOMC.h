#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANAKFNLOPCC.h"

class MOMOFCENMLP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JEOJBEKFOMC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17820AE0)
#define JEOJBEKFOMC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17820D70)
#define JEOJBEKFOMC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17820CF0)
#define JEOJBEKFOMC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17820E10)
#define JEOJBEKFOMC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17820AA0)
#define JEOJBEKFOMC__CTOR_OFFSET UNITYSDK_OFFSET(0x17820DC0)

inline static constexpr unsigned int JEOJBEKFOMC_TypeDefinitionIndex = 14704;

class JEOJBEKFOMC
{
public:
	::Il2CppArray<::MOMOFCENMLP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ANAKFNLOPCC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOJBEKFOMC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOJBEKFOMC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEOJBEKFOMC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOJBEKFOMC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOJBEKFOMC_HLAKNAIHFME_OFFSET))(this);
	}

	::MOMOFCENMLP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MOMOFCENMLP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEOJBEKFOMC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

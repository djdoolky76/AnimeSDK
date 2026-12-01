#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDEFKHEPJFD.h"

class APJOPAKNEJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MLKKDMMBLJP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB2E9B0)
#define MLKKDMMBLJP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB2EC40)
#define MLKKDMMBLJP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB2EBC0)
#define MLKKDMMBLJP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB2ECE0)
#define MLKKDMMBLJP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB2E970)
#define MLKKDMMBLJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2EC90)

inline static constexpr unsigned int MLKKDMMBLJP_TypeDefinitionIndex = 16928;

class MLKKDMMBLJP
{
public:
	::Il2CppArray<::APJOPAKNEJG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::CDEFKHEPJFD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKDMMBLJP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKDMMBLJP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MLKKDMMBLJP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKDMMBLJP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKDMMBLJP_HLAKNAIHFME_OFFSET))(this);
	}

	::APJOPAKNEJG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::APJOPAKNEJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLKKDMMBLJP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

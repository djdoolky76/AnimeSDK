#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPFBEKPJJCI.h"

class DMGOLFLILNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NHONANAGJIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1498B240)
#define NHONANAGJIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1498B4D0)
#define NHONANAGJIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1498B450)
#define NHONANAGJIA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1498B570)
#define NHONANAGJIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1498B200)
#define NHONANAGJIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1498B520)

inline static constexpr unsigned int NHONANAGJIA_TypeDefinitionIndex = 14100;

class NHONANAGJIA
{
public:
	::Il2CppArray<::DMGOLFLILNH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KPFBEKPJJCI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONANAGJIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONANAGJIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHONANAGJIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONANAGJIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONANAGJIA_HLAKNAIHFME_OFFSET))(this);
	}

	::DMGOLFLILNH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DMGOLFLILNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHONANAGJIA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

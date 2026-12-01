#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKFBFBGIFIA.h"

class GFOAJGIEHNG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PECCLDOCPAB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C63630)
#define PECCLDOCPAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C638C0)
#define PECCLDOCPAB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C63840)
#define PECCLDOCPAB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C63960)
#define PECCLDOCPAB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C635F0)
#define PECCLDOCPAB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C63910)

inline static constexpr unsigned int PECCLDOCPAB_TypeDefinitionIndex = 15859;

class PECCLDOCPAB
{
public:
	::Il2CppArray<::GFOAJGIEHNG*>* LHGKCHCNPEH; // 0x20
	::BKFBFBGIFIA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECCLDOCPAB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PECCLDOCPAB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PECCLDOCPAB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECCLDOCPAB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECCLDOCPAB_HLAKNAIHFME_OFFSET))(this);
	}

	::GFOAJGIEHNG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GFOAJGIEHNG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PECCLDOCPAB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

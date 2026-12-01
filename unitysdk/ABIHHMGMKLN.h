#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKINMPPMIKM.h"

class LOPCPJBONFL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ABIHHMGMKLN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19009D30)
#define ABIHHMGMKLN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19009FC0)
#define ABIHHMGMKLN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19009F40)
#define ABIHHMGMKLN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1900A010)
#define ABIHHMGMKLN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19009CF0)
#define ABIHHMGMKLN__CTOR_OFFSET UNITYSDK_OFFSET(0x19009CA0)

inline static constexpr unsigned int ABIHHMGMKLN_TypeDefinitionIndex = 11327;

class ABIHHMGMKLN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::LOPCPJBONFL*>* LHGKCHCNPEH; // 0x28
	::HKINMPPMIKM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIHHMGMKLN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIHHMGMKLN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ABIHHMGMKLN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIHHMGMKLN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIHHMGMKLN_HLAKNAIHFME_OFFSET))(this);
	}

	::LOPCPJBONFL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOPCPJBONFL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABIHHMGMKLN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

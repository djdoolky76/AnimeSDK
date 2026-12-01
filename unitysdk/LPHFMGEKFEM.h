#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOKCBFIEOEG.h"

class KGLFOPJEEMJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LPHFMGEKFEM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7E5B30)
#define LPHFMGEKFEM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7E5DC0)
#define LPHFMGEKFEM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7E5D40)
#define LPHFMGEKFEM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7E5E60)
#define LPHFMGEKFEM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7E5AF0)
#define LPHFMGEKFEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E5E10)

inline static constexpr unsigned int LPHFMGEKFEM_TypeDefinitionIndex = 17099;

class LPHFMGEKFEM
{
public:
	::LOKCBFIEOEG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::KGLFOPJEEMJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHFMGEKFEM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHFMGEKFEM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPHFMGEKFEM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHFMGEKFEM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHFMGEKFEM_HLAKNAIHFME_OFFSET))(this);
	}

	::KGLFOPJEEMJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KGLFOPJEEMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPHFMGEKFEM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

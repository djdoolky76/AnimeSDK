#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGCJHMHBEAL.h"

class DGMBPALMNBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KHMKGCAKCCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C53240)
#define KHMKGCAKCCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C534D0)
#define KHMKGCAKCCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C53450)
#define KHMKGCAKCCA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C53520)
#define KHMKGCAKCCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C53200)
#define KHMKGCAKCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C531B0)

inline static constexpr unsigned int KHMKGCAKCCA_TypeDefinitionIndex = 13121;

class KHMKGCAKCCA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JGCJHMHBEAL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DGMBPALMNBI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMKGCAKCCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMKGCAKCCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHMKGCAKCCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMKGCAKCCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMKGCAKCCA_HLAKNAIHFME_OFFSET))(this);
	}

	::DGMBPALMNBI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DGMBPALMNBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHMKGCAKCCA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEILDIAIELN.h"

class KBAINDKJKCN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MGLENPEKMOH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1826F7E0)
#define MGLENPEKMOH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1826FA70)
#define MGLENPEKMOH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1826F9F0)
#define MGLENPEKMOH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1826FB10)
#define MGLENPEKMOH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1826F7A0)
#define MGLENPEKMOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1826FAC0)

inline static constexpr unsigned int MGLENPEKMOH_TypeDefinitionIndex = 10096;

class MGLENPEKMOH
{
public:
	::Il2CppArray<::KBAINDKJKCN*>* LHGKCHCNPEH; // 0x20
	::MEILDIAIELN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLENPEKMOH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLENPEKMOH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MGLENPEKMOH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLENPEKMOH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLENPEKMOH_HLAKNAIHFME_OFFSET))(this);
	}

	::KBAINDKJKCN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBAINDKJKCN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGLENPEKMOH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

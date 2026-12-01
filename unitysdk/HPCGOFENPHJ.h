#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJNDOOKKLBD.h"

class CEMALKJENHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HPCGOFENPHJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1636E200)
#define HPCGOFENPHJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1636E490)
#define HPCGOFENPHJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1636E410)
#define HPCGOFENPHJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1636E530)
#define HPCGOFENPHJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1636E1C0)
#define HPCGOFENPHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1636E4E0)

inline static constexpr unsigned int HPCGOFENPHJ_TypeDefinitionIndex = 14380;

class HPCGOFENPHJ
{
public:
	::HJNDOOKKLBD KCEHKENCMFF; // 0x20
	::Il2CppArray<::CEMALKJENHL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCGOFENPHJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCGOFENPHJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HPCGOFENPHJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCGOFENPHJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCGOFENPHJ_HLAKNAIHFME_OFFSET))(this);
	}

	::CEMALKJENHL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CEMALKJENHL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPCGOFENPHJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

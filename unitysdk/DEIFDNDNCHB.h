#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEDKDLGLAC.h"

class ENKLCDLCDIL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DEIFDNDNCHB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19031310)
#define DEIFDNDNCHB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190315A0)
#define DEIFDNDNCHB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19031520)
#define DEIFDNDNCHB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19031640)
#define DEIFDNDNCHB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190312D0)
#define DEIFDNDNCHB__CTOR_OFFSET UNITYSDK_OFFSET(0x190315F0)

inline static constexpr unsigned int DEIFDNDNCHB_TypeDefinitionIndex = 13264;

class DEIFDNDNCHB
{
public:
	::LIEDKDLGLAC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::ENKLCDLCDIL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIFDNDNCHB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIFDNDNCHB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DEIFDNDNCHB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIFDNDNCHB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIFDNDNCHB_HLAKNAIHFME_OFFSET))(this);
	}

	::ENKLCDLCDIL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENKLCDLCDIL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEIFDNDNCHB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

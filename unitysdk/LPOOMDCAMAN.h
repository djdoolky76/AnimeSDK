#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPABCDGNDEP.h"

class HDAGLEBGEHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LPOOMDCAMAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB5F430)
#define LPOOMDCAMAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB5F6C0)
#define LPOOMDCAMAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB5F640)
#define LPOOMDCAMAN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB5F760)
#define LPOOMDCAMAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB5F3F0)
#define LPOOMDCAMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5F710)

inline static constexpr unsigned int LPOOMDCAMAN_TypeDefinitionIndex = 11305;

class LPOOMDCAMAN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::OPABCDGNDEP KCEHKENCMFF; // 0x28
	::Il2CppArray<::HDAGLEBGEHN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOOMDCAMAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOOMDCAMAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPOOMDCAMAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOOMDCAMAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOOMDCAMAN_HLAKNAIHFME_OFFSET))(this);
	}

	::HDAGLEBGEHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HDAGLEBGEHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPOOMDCAMAN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

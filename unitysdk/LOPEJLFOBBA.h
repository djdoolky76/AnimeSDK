#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGMNIOGPHFI.h"

class AICJELCMPMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LOPEJLFOBBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1826C180)
#define LOPEJLFOBBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1826C410)
#define LOPEJLFOBBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1826C390)
#define LOPEJLFOBBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1826C4B0)
#define LOPEJLFOBBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1826C140)
#define LOPEJLFOBBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1826C460)

inline static constexpr unsigned int LOPEJLFOBBA_TypeDefinitionIndex = 16966;

class LOPEJLFOBBA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::AICJELCMPMF*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::AGMNIOGPHFI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOPEJLFOBBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOPEJLFOBBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LOPEJLFOBBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOPEJLFOBBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOPEJLFOBBA_HLAKNAIHFME_OFFSET))(this);
	}

	::AICJELCMPMF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AICJELCMPMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOPEJLFOBBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

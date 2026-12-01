#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEFPPBCEFKA.h"

class LJOAMMINELI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GADGMEDABLO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15372420)
#define GADGMEDABLO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x153725E0)
#define GADGMEDABLO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x153725D0)
#define GADGMEDABLO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15372650)
#define GADGMEDABLO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x153723E0)
#define GADGMEDABLO__CTOR_OFFSET UNITYSDK_OFFSET(0x15372630)

inline static constexpr unsigned int GADGMEDABLO_TypeDefinitionIndex = 10099;

class GADGMEDABLO
{
public:
	::Il2CppArray<::LJOAMMINELI*>* LHGKCHCNPEH; // 0x20
	::PEFPPBCEFKA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADGMEDABLO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GADGMEDABLO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GADGMEDABLO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADGMEDABLO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADGMEDABLO_HLAKNAIHFME_OFFSET))(this);
	}

	::LJOAMMINELI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LJOAMMINELI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GADGMEDABLO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

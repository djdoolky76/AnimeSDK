#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EANCHGPHOMI.h"

class DIJAOHEADHF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDMMLLFNLJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1904C270)
#define GDMMLLFNLJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1904C430)
#define GDMMLLFNLJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1904C420)
#define GDMMLLFNLJD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1904C4A0)
#define GDMMLLFNLJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1904C230)
#define GDMMLLFNLJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1904C480)

inline static constexpr unsigned int GDMMLLFNLJD_TypeDefinitionIndex = 15697;

class GDMMLLFNLJD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DIJAOHEADHF*>* LHGKCHCNPEH; // 0x28
	::EANCHGPHOMI KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMMLLFNLJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMMLLFNLJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GDMMLLFNLJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMMLLFNLJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMMLLFNLJD_HLAKNAIHFME_OFFSET))(this);
	}

	::DIJAOHEADHF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DIJAOHEADHF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDMMLLFNLJD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

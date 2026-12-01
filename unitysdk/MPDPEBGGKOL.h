#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGCPDJHHAIO.h"

class OGBMCMFKNLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPDPEBGGKOL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D538940)
#define MPDPEBGGKOL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D538BD0)
#define MPDPEBGGKOL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D538B50)
#define MPDPEBGGKOL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D538C70)
#define MPDPEBGGKOL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D538900)
#define MPDPEBGGKOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D538C20)

inline static constexpr unsigned int MPDPEBGGKOL_TypeDefinitionIndex = 12275;

class MPDPEBGGKOL
{
public:
	::Il2CppArray<::OGBMCMFKNLI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::EGCPDJHHAIO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDPEBGGKOL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDPEBGGKOL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPDPEBGGKOL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDPEBGGKOL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDPEBGGKOL_HLAKNAIHFME_OFFSET))(this);
	}

	::OGBMCMFKNLI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OGBMCMFKNLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPDPEBGGKOL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

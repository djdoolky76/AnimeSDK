#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCHJLLBPIBM.h"

class GBADOKBEPPH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HOICPMONOFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E08680)
#define HOICPMONOFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E08840)
#define HOICPMONOFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E08830)
#define HOICPMONOFI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E088B0)
#define HOICPMONOFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E08640)
#define HOICPMONOFI__CTOR_OFFSET UNITYSDK_OFFSET(0x16E08890)

inline static constexpr unsigned int HOICPMONOFI_TypeDefinitionIndex = 13562;

class HOICPMONOFI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::PCHJLLBPIBM KCEHKENCMFF; // 0x28
	::Il2CppArray<::GBADOKBEPPH*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOICPMONOFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOICPMONOFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HOICPMONOFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOICPMONOFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOICPMONOFI_HLAKNAIHFME_OFFSET))(this);
	}

	::GBADOKBEPPH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GBADOKBEPPH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOICPMONOFI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

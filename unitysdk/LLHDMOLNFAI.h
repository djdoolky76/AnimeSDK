#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIPHKDNFBAE.h"

class CEIIFICHJCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLHDMOLNFAI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14978000)
#define LLHDMOLNFAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149781C0)
#define LLHDMOLNFAI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149781B0)
#define LLHDMOLNFAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14978230)
#define LLHDMOLNFAI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14977FC0)
#define LLHDMOLNFAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14978210)

inline static constexpr unsigned int LLHDMOLNFAI_TypeDefinitionIndex = 17601;

class LLHDMOLNFAI
{
public:
	::Il2CppArray<::CEIIFICHJCJ*>* LHGKCHCNPEH; // 0x20
	::EIPHKDNFBAE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHDMOLNFAI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHDMOLNFAI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LLHDMOLNFAI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHDMOLNFAI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHDMOLNFAI_HLAKNAIHFME_OFFSET))(this);
	}

	::CEIIFICHJCJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CEIIFICHJCJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLHDMOLNFAI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

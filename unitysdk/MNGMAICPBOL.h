#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKJAIMPCODJ.h"

class EEJNOJGOOCH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNGMAICPBOL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D537460)
#define MNGMAICPBOL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D537620)
#define MNGMAICPBOL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D537610)
#define MNGMAICPBOL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D537690)
#define MNGMAICPBOL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D537420)
#define MNGMAICPBOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D537670)

inline static constexpr unsigned int MNGMAICPBOL_TypeDefinitionIndex = 16913;

class MNGMAICPBOL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::IKJAIMPCODJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::EEJNOJGOOCH*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGMAICPBOL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGMAICPBOL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MNGMAICPBOL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGMAICPBOL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGMAICPBOL_HLAKNAIHFME_OFFSET))(this);
	}

	::EEJNOJGOOCH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EEJNOJGOOCH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNGMAICPBOL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICGMLHNIMGP.h"

class HKBIOLLNMDH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MICHMFCJEGL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8FE5F0)
#define MICHMFCJEGL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8FE7B0)
#define MICHMFCJEGL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8FE7A0)
#define MICHMFCJEGL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8FE820)
#define MICHMFCJEGL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8FE5B0)
#define MICHMFCJEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FE800)

inline static constexpr unsigned int MICHMFCJEGL_TypeDefinitionIndex = 17166;

class MICHMFCJEGL
{
public:
	::Il2CppArray<::HKBIOLLNMDH*>* LHGKCHCNPEH; // 0x20
	::ICGMLHNIMGP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICHMFCJEGL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MICHMFCJEGL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MICHMFCJEGL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICHMFCJEGL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICHMFCJEGL_HLAKNAIHFME_OFFSET))(this);
	}

	::HKBIOLLNMDH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HKBIOLLNMDH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MICHMFCJEGL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};

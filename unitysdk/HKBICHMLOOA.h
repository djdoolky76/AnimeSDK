#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBHKBJKDPJG.h"

class OBLAPGIOLDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKBICHMLOOA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB8F6D0)
#define HKBICHMLOOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB8F890)
#define HKBICHMLOOA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB8F880)
#define HKBICHMLOOA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB8F8E0)
#define HKBICHMLOOA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB8F690)
#define HKBICHMLOOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB8F670)

inline static constexpr unsigned int HKBICHMLOOA_TypeDefinitionIndex = 15000;

class HKBICHMLOOA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OBLAPGIOLDJ*>* LHGKCHCNPEH; // 0x28
	::FBHKBJKDPJG KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBICHMLOOA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBICHMLOOA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HKBICHMLOOA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBICHMLOOA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBICHMLOOA_HLAKNAIHFME_OFFSET))(this);
	}

	::OBLAPGIOLDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBLAPGIOLDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKBICHMLOOA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
